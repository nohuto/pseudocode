/*
 * XREFs of UdpCreateDatagram
 * Callers:
 *     UdpSegmentMessage
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UdpCreateDatagram(
        __int64 a1,
        PMDL *a2,
        int *a3,
        ULONG a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int16 *a9,
        __int64 a10)
{
  unsigned __int64 v10; // rbx
  unsigned __int64 v14; // rbp
  __int64 v15; // rax
  PMDL v16; // rsi
  char v17; // cl
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // rcx
  __int16 v21; // ax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // rcx
  int v24; // edx
  ULONG v26; // r12d
  char *v27; // r13
  _MDL *Mdl; // rax
  _MDL *v29; // r12
  _MDL *Next; // rax
  int v31; // eax
  int v32; // eax
  bool v33; // zf
  MDL *v34; // rax
  ULONG v35; // eax
  ULONG BufferSize; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v14 = 0LL;
  if ( a4 )
  {
    v15 = (unsigned int)*a3;
    v16 = *a2;
    if ( (_DWORD)v15 )
    {
      v26 = v16->ByteCount - v15;
      if ( a4 < v26 )
      {
        v26 = a4;
      }
      v27 = (char *)v16->StartVa + v16->ByteOffset + v15;
      Mdl = IoAllocateMdl(v27, v26, 0, 0, 0LL);
      v16 = Mdl;
      if ( !Mdl )
      {
        return 3221225495LL;
      }
      IoBuildPartialMdl(*a2, Mdl, v27, v26);
      *(_DWORD *)(a1 + 92) |= 0x40u;
      if ( (unsigned int)v10 > v26 )
      {
        v16->Next = (*a2)->Next;
      }
    }
  }
  else
  {
    v16 = 0LL;
  }
  **(_QWORD **)(a1 + 8) = v16;
  NetioExtendNetBuffer(a1, (unsigned int)v10);
  v17 = a8;
  if ( a7 || a8 )
  {
    v29 = *(_MDL **)(a1 + 8);
    do
    {
      Next = v29->Next;
      if ( !v29->Next )
      {
        break;
      }
      v29 = v29->Next;
      v14 += Next->ByteCount;
    }
    while ( v14 < v10 );
    if ( a7 && (_DWORD)v10 )
    {
      if ( (*(_DWORD *)(a1 + 92) & 0x40) == 0 || v16->Next )
      {
        v32 = v29->ByteCount - v14;
        *a2 = v29;
        v31 = v10 + v32;
        *a3 = v31;
      }
      else
      {
        *a3 += v10;
        v31 = *a3;
      }
      if ( v31 == (*a2)->ByteCount )
      {
        *a2 = (*a2)->Next;
        *a3 = 0;
      }
    }
    if ( v17 )
    {
      v33 = v29->Next == 0LL;
      BufferSize = 64;
      if ( v33 && v14 == v10 )
      {
        v34 = NetioAllocateMdl(&BufferSize);
        v29->Next = v34;
        if ( v34 )
        {
          v34->Next = 0LL;
          NetioExtendNetBuffer(a1, BufferSize);
          v35 = BufferSize;
          *(_DWORD *)(a1 + 24) -= BufferSize;
          *(_DWORD *)(a1 + 88) += v35;
          *(_DWORD *)(a1 + 92) |= 0x80u;
        }
      }
    }
  }
  v18 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
  {
    v19 = *(char **)(v18 + 24);
  }
  else
  {
    v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v20 = &v19[*(unsigned int *)(a1 + 16)];
  *(_WORD *)v20 = a5;
  *((_WORD *)v20 + 1) = a6;
  if ( a9 )
  {
    v21 = *a9;
    *((_WORD *)v20 + 2) = 0;
  }
  else
  {
    v21 = 0;
    *((_WORD *)v20 + 2) = __ROR2__(v10 + 8, 8);
  }
  *((_WORD *)v20 + 3) = v21;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v23 = a10;
    v24 = *(_DWORD *)(a1 + 92) ^ ((unsigned __int8)*(_DWORD *)(a1 + 92) ^ (*(_BYTE *)(a10 + 26) >> 4)) & 3;
    *(_DWORD *)(a1 + 92) = v24;
    *(_DWORD *)(a1 + 92) = v24 ^ ((unsigned __int8)v24 ^ (*(_BYTE *)(v23 + 26) >> 4)) & 4;
  }
  return 0LL;
}
