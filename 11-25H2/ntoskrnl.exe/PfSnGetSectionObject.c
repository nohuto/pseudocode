/*
 * XREFs of PfSnGetSectionObject
 * Callers:
 *     PfSnPopulateReadList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopQueryXxxInformation
 *     IopXxxControlFile
 *     MiCreateSectionCommon
 *     NtClose
 *     NtResetEvent
 *     NtWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PfpFileCheckAttributesForPrefetch
 *     PfpOpenHandleCreate
 *     PfSnIsSectionPrefetchedAfterPhase
 */

__int64 __fastcall PfSnGetSectionObject(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        HANDLE EventHandle,
        _QWORD *a9,
        _BYTE *a10)
{
  __int128 v10; // xmm0
  HANDLE v14; // rsi
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rdi
  int SectionCommon; // ebx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int128 v22; // xmm1
  ULONG_PTR v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  bool v26; // zf
  unsigned int v27; // edx
  unsigned int v28; // eax
  __int64 v29; // rax
  int v30; // edx
  unsigned int v31; // r9d
  unsigned int v32; // eax
  unsigned int v33; // r9d
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v37; // rcx
  struct _DEVICE_OBJECT *v38; // rbx
  unsigned int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // edx
  unsigned int v47; // eax
  int v48; // edx
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-C0h]
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  __m256i BugCheckParameter2; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v53; // [rsp+98h] [rbp-68h]
  unsigned int v54; // [rsp+9Ch] [rbp-64h]
  unsigned int v55; // [rsp+A0h] [rbp-60h]
  unsigned int v56; // [rsp+A4h] [rbp-5Ch]
  unsigned int v57; // [rsp+A8h] [rbp-58h]
  unsigned int v58; // [rsp+ACh] [rbp-54h]
  unsigned int v59; // [rsp+B0h] [rbp-50h]
  unsigned int v60; // [rsp+B4h] [rbp-4Ch]
  unsigned int v61; // [rsp+B8h] [rbp-48h]
  unsigned int v62; // [rsp+BCh] [rbp-44h]
  _QWORD *v63; // [rsp+C0h] [rbp-40h]
  __int64 v64; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v65; // [rsp+D0h] [rbp-30h] BYREF
  int v66[4]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v67; // [rsp+E8h] [rbp-18h]
  __int128 v68; // [rsp+F8h] [rbp-8h]
  _BYTE v69[24]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v70; // [rsp+120h] [rbp+20h]
  __int64 v71[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v72[2]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v73; // [rsp+148h] [rbp+48h]

  v10 = 0LL;
  v63 = a9;
  v65 = a3;
  v14 = 0LL;
  *a9 = 0LL;
  BugCheckParameter2.m256i_i64[3] = 0x200000000LL;
  *a10 = 0;
  v15 = *a1;
  v73 = 0LL;
  *(_QWORD *)&v68 = 0LL;
  v16 = a7 != 0 ? 285212672 : 0x4000000;
  DWORD2(v68) = 0;
  *(_OWORD *)v72 = 0LL;
  v64 = 0LL;
  *(_OWORD *)v66 = 0LL;
  Object = EventHandle;
  v67 = 0LL;
  memset(&BugCheckParameter2, 0, 24);
  Handle = 0LL;
  if ( a6 >= *(_DWORD *)(v15 + 88) )
  {
    SectionCommon = -1073741811;
    goto LABEL_31;
  }
  v17 = a1[7] + 56LL * a6;
  if ( _bittest64((const signed __int64 *)(v17 + 24), 0x22u) )
  {
LABEL_10:
    if ( a7 )
    {
      if ( *(_QWORD *)(v17 + 32) )
      {
        if ( !PfSnIsSectionPrefetchedAfterPhase(a4, 1, a5) )
        {
          *(_DWORD *)(v17 + 48) |= v48;
          *a10 = v48;
        }
        goto LABEL_19;
      }
    }
    else if ( *(_QWORD *)(v17 + 40) )
    {
      v24 = a5;
      v39 = (*(_DWORD *)(a4 + 20) >> 1) & 0x7F;
      v53 = 0;
      v26 = !_BitScanReverse(&v40, v39);
      if ( v26 || (_BitScanReverse(&v41, a5), v53 = v41, v40 <= v41) )
      {
LABEL_17:
        *(_DWORD *)(v17 + 48) |= 2u;
LABEL_18:
        *a10 = 1;
      }
LABEL_19:
      v29 = *(_QWORD *)(v17 + 8);
      v61 = 0;
      *v63 = v29;
      v30 = *(_DWORD *)(a4 + 20);
      v26 = !_BitScanReverse(&v31, BYTE1(v30) & 0x7F);
      v60 = v31;
      if ( v26 || (_BitScanReverse(&v32, v24), v61 = v32, v31 <= v32) )
      {
        LODWORD(v63) = 0;
        v26 = !_BitScanReverse(&v33, (unsigned __int8)v30 >> 1);
        v62 = v33;
        if ( v26 || (_BitScanReverse(&v34, v24), LODWORD(v63) = v34, v33 <= v34) )
        {
          if ( ((unsigned __int8)v24 & BYTE1(v30) & 0x7F) == 0 || a7 )
          {
            *(_DWORD *)(v17 + 48) |= 4u;
          }
        }
      }
      SectionCommon = 0;
      goto LABEL_29;
    }
    v66[0] = 48;
    *(_QWORD *)&v66[2] = 0LL;
    DWORD2(v67) = 576;
    *(_QWORD *)&v67 = 0LL;
    v68 = v10;
    v23 = *(_QWORD *)v17;
    *(_OWORD *)v69 = v10;
    LODWORD(ullMultiplicand) = 0;
    SectionCommon = MiCreateSectionCommon(
                      (__int64 *)&Handle,
                      5,
                      (__int64)v66,
                      0LL,
                      2,
                      v16,
                      v23,
                      0LL,
                      ullMultiplicand,
                      1,
                      KeGetCurrentThread()->PreviousMode);
    if ( SectionCommon < 0 )
    {
      v14 = Handle;
LABEL_29:
      if ( v14 )
      {
        NtClose(v14);
      }
      goto LABEL_31;
    }
    v14 = Handle;
    Object = 0LL;
    SectionCommon = ObReferenceObjectByHandle(Handle, 5u, MmSectionObjectType, 0, &Object, 0LL);
    if ( SectionCommon < 0 )
    {
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      goto LABEL_29;
    }
    v24 = a5;
    if ( !a7 )
    {
      *(_QWORD *)(v17 + 40) = Object;
      v25 = *(_DWORD *)(a4 + 20);
      v57 = 0;
      v26 = !_BitScanReverse(&v27, (unsigned __int8)v25 >> 1);
      v56 = v27;
      if ( !v26 )
      {
        _BitScanReverse(&v28, a5);
        v57 = v28;
        if ( v27 > v28 )
        {
          if ( *(_QWORD *)(v17 + 32) )
          {
            goto LABEL_19;
          }
          v45 = v25 >> 8;
          v59 = 0;
          v26 = !_BitScanReverse(&v46, v45 & 0x7F);
          v58 = v46;
          if ( v26 || (_BitScanReverse(&v47, a5), v59 = v47, v46 <= v47) )
          {
            if ( ((unsigned __int8)a5 & (unsigned __int8)v45 & 0x7F) == 0 )
            {
              goto LABEL_19;
            }
          }
        }
      }
      goto LABEL_17;
    }
    *(_QWORD *)(v17 + 32) = Object;
    v42 = (*(_DWORD *)(a4 + 20) >> 8) & 0x7F;
    v55 = 0;
    v26 = !_BitScanReverse(&v43, v42);
    v54 = v43;
    if ( v26 || (_BitScanReverse(&v44, a5), v55 = v44, v43 <= v44) )
    {
      *(_DWORD *)(v17 + 48) |= 1u;
      goto LABEL_18;
    }
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a2 + 108) & 1) == 0 )
  {
    v37 = *(_QWORD *)(a4 + 24);
    v72[1] = 0LL;
    v73 = v37;
    v72[0] = 0x100000003LL;
    if ( v37 )
    {
      v38 = *(struct _DEVICE_OBJECT **)(a2 + 32);
      v72[1] = (8 * (*((_DWORD *)a1 + 25) & 7 | 8)) | (_DWORD)a1[12] & 7u;
      *(_OWORD *)v71 = 0LL;
      NtResetEvent(EventHandle, 0LL);
      if ( (unsigned int)IopXxxControlFile(
                           v38,
                           Object,
                           0LL,
                           0LL,
                           (unsigned int *)v71,
                           0x90120u,
                           (char *)v72,
                           24,
                           0LL,
                           0,
                           0,
                           0) == 259 )
      {
        NtWaitForSingleObject(Object, 0, 0LL);
      }
      HIDWORD(v72[0]) = 1;
    }
  }
  SectionCommon = PfpOpenHandleCreate(
                    (__int64)&BugCheckParameter2,
                    a1[1],
                    v65,
                    *(_QWORD *)(a2 + 64),
                    161,
                    64,
                    128,
                    a2 + 32);
  if ( SectionCommon >= 0 )
  {
    SectionCommon = PfpFileCheckAttributesForPrefetch(
                      (void *)BugCheckParameter2.m256i_i64[0],
                      (((dword_140E67210 & 0x10) == 0) << 14) + 4864);
    if ( SectionCommon >= 0 )
    {
      if ( *((_DWORD *)a1 + 30) < *((_DWORD *)a1 + 31)
        && (int)IopQueryXxxInformation(
                  (struct _FILE_OBJECT *)BugCheckParameter2.m256i_i64[1],
                  6,
                  8u,
                  0,
                  (__int64)&v64,
                  &v65,
                  1) >= 0 )
      {
        v19 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1 + 30, 1u);
        v20 = a1[14];
        v21 = 3 * v19;
        *(_QWORD *)(v20 + 8 * v21 + 12) = v64;
        LODWORD(v19) = BugCheckParameter2.m256i_i32[6];
        *(_QWORD *)(v20 + 8 * v21) = *(_QWORD *)(BugCheckParameter2.m256i_i64[1] + 24);
        *(_DWORD *)(v20 + 8 * v21 + 8) = v19;
      }
      v14 = Handle;
      v22 = *(_OWORD *)&BugCheckParameter2.m256i_u64[2];
      v16 = a7 != 0 ? 285212672 : 0x4000000;
      *(_OWORD *)v17 = *(_OWORD *)BugCheckParameter2.m256i_i8;
      memset(&BugCheckParameter2, 0, 24);
      v10 = 0LL;
      BugCheckParameter2.m256i_i64[3] = 0x200000000LL;
      *(_OWORD *)(v17 + 16) = v22;
      goto LABEL_10;
    }
  }
LABEL_31:
  if ( (BugCheckParameter2.m256i_i64[3] & 0x400000000LL) != 0 )
  {
    v35 = a1[1];
    if ( (BugCheckParameter2.m256i_i64[3] & 0x1000000000LL) == 0 )
    {
      *(_OWORD *)&v69[8] = *(_OWORD *)BugCheckParameter2.m256i_i8;
      v70 = BugCheckParameter2.m256i_i64[2];
      *(_QWORD *)v69 = v35 + 40;
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 84));
      guard_dispatch_icall_no_overrides((__int64)v69);
    }
  }
  return (unsigned int)SectionCommon;
}
