/*
 * XREFs of USBPORT_GetResources @ 0x180033BB0
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x18003328C (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_GetResources(__int64 a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // r15d
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // r13
  _DWORD *v16; // r8
  __int64 v17; // rcx
  __int64 i; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // r14
  __int64 v22; // rcx
  __int16 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(v3 + 1320);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1397051975;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = a2;
  }
  memset(a3, 0, 0xE0uLL);
  *((_QWORD *)a3 + 22) = a1;
  *((_QWORD *)a3 + 23) = *(_QWORD *)(v3 + 1024);
  *((_QWORD *)a3 + 24) = *(_QWORD *)(v3 + 1032);
  *((_BYTE *)a3 + 200) = *(_BYTE *)(v3 + 1360);
  if ( (v11 & 0x100) != 0 )
    goto LABEL_48;
  if ( !a2 )
  {
LABEL_5:
    result = 3221225626LL;
    goto LABEL_49;
  }
  v14 = *(_QWORD *)(a1 + 64);
  v15 = a2 + 12;
  v16 = (_DWORD *)(v15 + 4);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 1936028263;
    *(_QWORD *)(v17 + 8) = (unsigned int)*v16;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = v15;
  }
  for ( i = 0LL; (unsigned int)i < *v16; i = (unsigned int)(i + 1) )
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1416848754;
      *(_QWORD *)(v20 + 8) = (unsigned int)i;
      *(_QWORD *)(v20 + 16) = *(unsigned __int8 *)(v15 + 20LL * (unsigned int)i + 8);
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    if ( *(_BYTE *)(v15 + 8 + 20LL * (unsigned int)i) == 1 )
    {
      if ( !v8 )
        v8 = v15 + 8 + 20LL * (unsigned int)i;
    }
    else if ( *(_BYTE *)(v15 + 8 + 20LL * (unsigned int)i) == 2 )
    {
      if ( !v9 )
        v9 = v15 + 8 + 20LL * (unsigned int)i;
    }
    else if ( *(_BYTE *)(v15 + 8 + 20LL * (unsigned int)i) == 3 && !v7 )
    {
      v7 = v15 + 8 + 20LL * (unsigned int)i;
    }
  }
  if ( (v11 & 2) != 0 && (v11 & 4) != 0 )
  {
    result = 3221225473LL;
    goto LABEL_49;
  }
  if ( v8 && (v11 & 2) != 0 )
  {
    v21 = *(_WORD *)(v8 + 2);
    v22 = *(_QWORD *)(v8 + 4);
    a3[12] = *(_DWORD *)(v8 + 12);
    v23 = v21 & 1;
    if ( !v23 )
      v22 = MmMapIoSpaceEx(v22, *(unsigned int *)(v8 + 12), 516LL, i);
    *((_QWORD *)a3 + 5) = v22;
    if ( !v22 )
    {
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_QWORD *)(v25 + 24) = -1LL;
        *(_DWORD *)v25 = 1869180230;
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_QWORD *)(v25 + 16) = 0LL;
      }
      goto LABEL_5;
    }
    v26 = *a3;
    if ( v23 )
      v27 = v26 | 1;
    else
      v27 = v26 | 2;
    *a3 = v27;
  }
  if ( !v7 || (v11 & 4) == 0 )
  {
LABEL_42:
    if ( v9 && (v11 & 1) != 0 )
    {
      *a3 |= 4u;
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v9 + 12);
      *((_BYTE *)a3 + 12) = *(_BYTE *)(v9 + 4);
      a3[2] = *(_DWORD *)(v9 + 8);
      *((_QWORD *)a3 + 4) = 0LL;
      *((_BYTE *)a3 + 24) = 0;
      if ( *(_BYTE *)(v9 + 1) == 3 )
        *((_BYTE *)a3 + 24) = 1;
      a3[7] = 0;
      if ( *(_WORD *)(v9 + 2) == 1 )
        a3[7] = 1;
    }
LABEL_48:
    result = 0LL;
    goto LABEL_49;
  }
  v28 = *(_QWORD *)(v7 + 4);
  a3[12] = *(_DWORD *)(v7 + 12);
  v29 = MmMapIoSpaceEx(v28, *(unsigned int *)(v7 + 12), 516LL, i);
  *((_QWORD *)a3 + 5) = v29;
  if ( v29 )
  {
    *a3 |= 8u;
    goto LABEL_42;
  }
  v30 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_QWORD *)(v31 + 24) = -1LL;
    *(_DWORD *)v31 = 1919774022;
    *(_QWORD *)(v31 + 8) = 0LL;
    *(_QWORD *)(v31 + 16) = 0LL;
  }
  result = 3221225587LL;
LABEL_49:
  v32 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = *(_QWORD *)(v32 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
    *(_DWORD *)v33 = 1683182151;
    *(_QWORD *)(v33 + 8) = 0LL;
    *(_QWORD *)(v33 + 16) = 0LL;
    *(_QWORD *)(v33 + 24) = (int)result;
  }
  return result;
}
