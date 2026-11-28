/*
 * XREFs of UdpCreateDatagram @ 0x1400EDE30
 * Callers:
 *     UdpSegmentMessage @ 0x140023614 (UdpSegmentMessage.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall UdpCreateDatagram(
        __int64 a1,
        PMDL *a2,
        int *a3,
        ULONG a4,
        __int16 a5,
        __int16 a6,
        unsigned __int8 a7,
        char a8,
        __int16 *a9,
        __int64 a10)
{
  unsigned __int64 v10; // rbx
  unsigned __int64 v14; // rbp
  __int64 v15; // rax
  PMDL v16; // rsi
  PMDL v17; // rdx
  char v18; // cl
  __int64 v19; // rcx
  char *v20; // rax
  char *v21; // rcx
  __int16 v22; // ax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // rcx
  int v25; // edx
  ULONG v27; // r12d
  char *v28; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v30; // r12
  struct _MDL *Next; // rax
  int v32; // eax
  int v33; // eax
  bool v34; // zf
  PMDL v35; // rax
  ULONG v36; // eax
  ULONG BufferSize; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v14 = 0LL;
  if ( a4 )
  {
    v15 = (unsigned int)*a3;
    v16 = *a2;
    if ( (_DWORD)v15 )
    {
      v27 = v16->ByteCount - v15;
      if ( a4 < v27 )
        v27 = a4;
      v28 = (char *)v16->StartVa + v16->ByteOffset + v15;
      Mdl = IoAllocateMdl(v28, v27, 0, 0, 0LL);
      v16 = Mdl;
      if ( !Mdl )
        return 3221225495LL;
      IoBuildPartialMdl(*a2, Mdl, v28, v27);
      *(_DWORD *)(a1 + 92) |= 0x40u;
      if ( (unsigned int)v10 > v27 )
        v16->Next = (*a2)->Next;
    }
  }
  else
  {
    v16 = 0LL;
  }
  **(_QWORD **)(a1 + 8) = v16;
  NetioExtendNetBuffer(a1, (unsigned int)v10);
  v17 = (PMDL)a7;
  v18 = a8;
  if ( a7 || a8 )
  {
    v30 = *(struct _MDL **)(a1 + 8);
    do
    {
      Next = v30->Next;
      if ( !v30->Next )
        break;
      v30 = v30->Next;
      v14 += Next->ByteCount;
    }
    while ( v14 < v10 );
    if ( a7 && (_DWORD)v10 )
    {
      if ( (*(_DWORD *)(a1 + 92) & 0x40) == 0 || v16->Next )
      {
        v33 = v30->ByteCount - v14;
        *a2 = v30;
        v32 = v10 + v33;
        *a3 = v32;
      }
      else
      {
        *a3 += v10;
        v32 = *a3;
      }
      v17 = *a2;
      if ( v32 == (*a2)->ByteCount )
      {
        *a2 = v17->Next;
        *a3 = 0;
      }
    }
    if ( v18 )
    {
      v34 = v30->Next == 0LL;
      BufferSize = 64;
      if ( v34 && v14 == v10 )
      {
        v35 = NetioAllocateMdl(&BufferSize);
        v30->Next = v35;
        if ( v35 )
        {
          v35->Next = 0LL;
          NetioExtendNetBuffer(a1, BufferSize);
          v36 = BufferSize;
          *(_DWORD *)(a1 + 24) -= BufferSize;
          *(_DWORD *)(a1 + 88) += v36;
          *(_DWORD *)(a1 + 92) |= 0x80u;
        }
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    v20 = *(char **)(v19 + 24);
  else
    v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
  v21 = &v20[*(unsigned int *)(a1 + 16)];
  *(_WORD *)v21 = a5;
  *((_WORD *)v21 + 1) = a6;
  if ( a9 )
  {
    v22 = *a9;
    *((_WORD *)v21 + 2) = 0;
  }
  else
  {
    v22 = 0;
    *((_WORD *)v21 + 2) = __ROR2__(v10 + 8, 8);
  }
  *((_WORD *)v21 + 3) = v22;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v21, v17);
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v24 = a10;
    v25 = *(_DWORD *)(a1 + 92) ^ ((unsigned __int8)*(_DWORD *)(a1 + 92) ^ (*(_BYTE *)(a10 + 26) >> 4)) & 3;
    *(_DWORD *)(a1 + 92) = v25;
    *(_DWORD *)(a1 + 92) = v25 ^ ((unsigned __int8)v25 ^ (*(_BYTE *)(v24 + 26) >> 4)) & 4;
  }
  return 0LL;
}
