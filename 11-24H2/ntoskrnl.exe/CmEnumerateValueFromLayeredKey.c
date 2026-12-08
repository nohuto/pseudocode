/*
 * XREFs of CmEnumerateValueFromLayeredKey
 * Callers:
 *     NtEnumerateValueKey
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyNodeForKcb
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbStackShared
 *     CmpQueryKeyValueData
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackEntryInitialize
 *     CmpValueEnumStackStartFromKcbStack
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmEnumerateValueFromLayeredKey(
        __int64 a1,
        unsigned int a2,
        int a3,
        size_t a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v7; // r14
  char v9; // r12
  char *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r15
  unsigned __int64 v15; // rsi
  int started; // ebx
  __int16 v17; // cx
  char v18; // dl
  int *v19; // r8
  int *v20; // rax
  __int64 v21; // rdi
  unsigned __int64 KeyNodeForKcb; // rax
  ULONG_PTR v23; // rcx
  ULONG_PTR v24; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // rcx
  ULONG_PTR v29; // rcx
  __int64 CellPaged; // rax
  __int64 v31; // r14
  int KeyValueData; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int i; // edi
  bool v37; // cc
  __int64 v38; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v39; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v40; // [rsp+50h] [rbp-99h] BYREF
  int v41[4]; // [rsp+58h] [rbp-91h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+68h] [rbp-81h]
  __int64 v43; // [rsp+78h] [rbp-71h]
  size_t Size; // [rsp+80h] [rbp-69h]
  int v45; // [rsp+90h] [rbp-59h] BYREF
  _BYTE v46[2]; // [rsp+94h] [rbp-55h] BYREF
  __int16 v47; // [rsp+96h] [rbp-53h]
  char v48; // [rsp+A0h] [rbp-49h] BYREF

  v43 = a6;
  v7 = a2;
  Size = a4;
  v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  HIWORD(v41[0]) = -1;
  *(_OWORD *)Privileges = 0LL;
  v9 = 0;
  memset_0(v46, 0, 0x54uLL);
  v45 = -1;
  v10 = &v48;
  do
  {
    CmpValueEnumStackEntryInitialize(v10);
    v10 = (char *)(v11 + 32);
  }
  while ( v12 != v13 );
  HvpGetCellContextInitialize((__int64)&v40);
  v14 = 0LL;
  v15 = 0LL;
  HvpGetCellContextInitialize((__int64)&v38);
  HvpGetCellContextInitialize((__int64)&v39);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v41, *(_QWORD *)(a1 + 8));
  if ( started >= 0 )
  {
    CmpLockKcbStackShared((__int64)v41);
    v9 = 1;
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) )
    {
      started = (*(_BYTE *)(a1 + 48) & 1) != 0 ? -1073740763 : -1073741444;
      goto LABEL_28;
    }
    v17 = HIWORD(v41[0]);
    v18 = 0;
    if ( SHIWORD(v41[0]) <= 0 )
    {
      goto LABEL_13;
    }
    v19 = &v41[2 * SHIWORD(v41[0]) + 2];
    do
    {
      if ( (unsigned __int16)v17 >= 2u )
      {
        v20 = (int *)((char *)v19 + (char *)Privileges[1] - (char *)&v41[2] - 16);
      }
      else
      {
        v20 = v19;
      }
      v14 = *(_QWORD *)v20;
      if ( *(_DWORD *)(*(_QWORD *)v20 + 40LL) != -1 )
      {
        v18 = 1;
      }
      --v17;
      v19 -= 2;
    }
    while ( v17 > 0 );
    if ( v18 )
    {
      started = CmpValueEnumStackStartFromKcbStack((__int64)&v45, (__int64)v41, a1);
      if ( started < 0 )
      {
        goto LABEL_28;
      }
      started = CmpValueEnumStackAdvance((__int64)&v45);
      if ( started < 0 )
      {
        goto LABEL_28;
      }
      for ( i = 0; i < (unsigned int)v7; ++i )
      {
        started = CmpValueEnumStackAdvance((__int64)&v45);
        if ( started < 0 )
        {
          goto LABEL_28;
        }
      }
      v27 = v45;
      v37 = v47 < 2;
      _mm_lfence();
      if ( v37 )
      {
        v21 = *(_QWORD *)&v41[2 * v47 + 2];
      }
      else
      {
        v21 = *((_QWORD *)Privileges[1] + v47 - 2);
      }
    }
    else
    {
LABEL_13:
      v14 = *(_QWORD *)&v41[2];
      v21 = *(_QWORD *)&v41[2];
      KeyNodeForKcb = CmpGetKeyNodeForKcb(*(__int64 *)&v41[2], (unsigned int *)&v38, 0);
      v15 = KeyNodeForKcb;
      if ( (*(_BYTE *)(KeyNodeForKcb + 2) & 0x40) != 0 )
      {
        started = -1073741816;
        goto LABEL_28;
      }
      if ( *(_DWORD *)(KeyNodeForKcb + 36) <= (unsigned int)v7 )
      {
        started = -2147483622;
        goto LABEL_28;
      }
      v23 = *(_QWORD *)(v14 + 32);
      v24 = *(unsigned int *)(KeyNodeForKcb + 40);
      if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v23, v24, &v39);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v23, v24, (__int64)&v39);
      }
      v26 = *(_QWORD *)(v14 + 32);
      v27 = *(_DWORD *)(CellFlat + 4 * v7);
      if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v26, (__int64)&v39);
      }
      else
      {
        HvpReleaseCellPaged(v26, (unsigned int *)&v39);
      }
      v28 = *(_QWORD *)(v14 + 32);
      if ( (*(_BYTE *)(v28 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v28, (__int64)&v38);
      }
      else
      {
        HvpReleaseCellPaged(v28, (unsigned int *)&v38);
      }
    }
    v29 = *(_QWORD *)(v21 + 32);
    if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v29, v27, &v40);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v29, v27, (__int64)&v40);
    }
    v31 = CellPaged;
    KeyValueData = CmpQueryKeyValueData(v21, v27, CellPaged, a3, (_DWORD *)Size, a5, (unsigned int *)v43);
    started = 0;
    v15 = 0LL;
    if ( KeyValueData < 0 )
    {
      started = KeyValueData;
    }
    if ( v31 )
    {
      v33 = *(_QWORD *)(v21 + 32);
      if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v33, (__int64)&v40);
      }
      else
      {
        HvpReleaseCellPaged(v33, (unsigned int *)&v40);
      }
    }
  }
LABEL_28:
  CmpValueEnumStackCleanup((__int64)&v45);
  if ( v15 )
  {
    v34 = *(_QWORD *)(v14 + 32);
    if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v34, (__int64)&v38);
    }
    else
    {
      HvpReleaseCellPaged(v34, (unsigned int *)&v38);
    }
  }
  if ( v9 )
  {
    CmpUnlockKcbStack((__int64)v41);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return (unsigned int)started;
}
