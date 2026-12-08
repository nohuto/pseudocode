/*
 * XREFs of SmStoreDecompressBuffer
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ?SmStoreDecompressBufferContextCleanup@@YAXPEAU_SM_STORE_DECOMPRESS_BUFFER_CONTEXT@@@Z
 *     RtlDecompressBufferEx
 *     RtlLz4Decompress
 *     RtlLz4DecompressDict
 *     SmHwAcceleratorIssueRequest
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 */

__int64 __fastcall SmStoreDecompressBuffer(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        const __m128i *a4,
        ULONG a5,
        PVOID a6,
        __int64 a7,
        PSLIST_ENTRY *a8)
{
  __m128i *v8; // r14
  __m128i *v9; // rsi
  ULONG v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  char v13; // bl
  _SLIST_ENTRY *Descriptor; // r13
  ULONG v15; // r15d
  PVOID WorkSpace; // r9
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  int v19; // edx
  int v20; // ecx
  UCHAR *v21; // r10
  ULONG v22; // r8d
  __int64 v23; // rdi
  ULONG v24; // eax
  int v25; // r8d
  int i; // eax
  int v27; // r8d
  int CompressedBufferSize; // [rsp+20h] [rbp-B8h]
  int FinalUncompressedSize; // [rsp+28h] [rbp-B0h]
  ULONG v31; // [rsp+40h] [rbp-98h]
  __int128 v32; // [rsp+58h] [rbp-80h] BYREF
  __int128 v33; // [rsp+68h] [rbp-70h]
  __int128 v34; // [rsp+78h] [rbp-60h]
  int v35; // [rsp+88h] [rbp-50h]
  UCHAR *v36; // [rsp+90h] [rbp-48h]
  unsigned __int64 v37; // [rsp+98h] [rbp-40h]
  __m128i *v38; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-30h]
  ULONG v40; // [rsp+E0h] [rbp+8h] BYREF
  ULONG v41; // [rsp+F0h] [rbp+18h] BYREF

  v8 = (__m128i *)a4;
  v9 = a2;
  v10 = a5;
  v41 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  *(_QWORD *)&v32 = *(_QWORD *)(*(_QWORD *)(a1 + 7584) + 2016LL);
  DWORD2(v34) = *(_DWORD *)(a1 + 4832);
  if ( !DWORD2(v34) )
  {
    if ( a7 )
    {
      v11 = RtlLz4DecompressDict(a4, a5, a2, 4096, CompressedBufferSize, FinalUncompressedSize, (int *)&v41);
    }
    else
    {
      v11 = RtlLz4Decompress(a4, a5, a2, 4096, (int *)&v41);
    }
    v12 = v11;
    if ( v11 >= 0 && v41 != 4096 )
    {
      v12 = -1073741566;
    }
    goto LABEL_55;
  }
  if ( *a8 == (PSLIST_ENTRY)2 )
  {
    Descriptor = (_SLIST_ENTRY *)*((_QWORD *)&v32 + 1);
  }
  else
  {
    v13 = 3;
    if ( *a8 != (PSLIST_ENTRY)1 )
    {
      v13 = 1;
    }
    Descriptor = SmHwAcceleratorPartitionMgrGetDescriptor(
                   v32,
                   v13,
                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
    *((_QWORD *)&v32 + 1) = Descriptor;
    if ( !Descriptor && (v13 & 2) != 0 )
    {
      v12 = -1073741420;
      goto LABEL_55;
    }
  }
  v15 = 4096;
  if ( DWORD2(v34) == 2 )
  {
    v15 = 2048;
  }
  LODWORD(v34) = v15;
  *(_QWORD *)&v33 = v9;
  WorkSpace = a6;
  *((_QWORD *)&v33 + 1) = a6;
  if ( Descriptor )
  {
    v17 = (unsigned __int64)v8 & 0xFFFFFFFFFFFFF000uLL;
    v37 = (unsigned __int64)v8 & 0xFFFFFFFFFFFFF000uLL;
    v18 = ((unsigned __int64)v8 & 0xFFFFFFFFFFFFF000uLL) + ((v10 + 4095 + ((unsigned __int16)v8 & 0xFFF)) & 0xFFFFF000);
    v39 = v18;
    while ( v17 < v18 )
    {
      v17 = v37 + 4096;
      v37 += 4096LL;
      v18 = v39;
      v15 = v34;
      WorkSpace = (PVOID)*((_QWORD *)&v33 + 1);
      a6 = (PVOID)*((_QWORD *)&v33 + 1);
      v9 = (__m128i *)v33;
      Descriptor = (_SLIST_ENTRY *)*((_QWORD *)&v32 + 1);
    }
  }
  v19 = 0;
  v20 = HIDWORD(v34);
  if ( DWORD2(v34) == 2 )
  {
    v35 = 0;
    v21 = &v8->m128i_u8[2];
    v36 = &v8->m128i_u8[2];
    v22 = v10 - 2;
    v31 = v10 - 2;
    v23 = 0LL;
    while ( 1 )
    {
      v35 = v23;
      if ( (unsigned int)v23 >= 2 )
      {
        goto LABEL_51;
      }
      v24 = v22;
      if ( (_DWORD)v23 != 1 )
      {
        v24 = v8->m128i_u16[v23];
      }
      v40 = v24;
      if ( !v22 || v24 > v22 )
      {
        goto LABEL_50;
      }
      v41 = 0;
      if ( Descriptor )
      {
        break;
      }
      v20 = RtlDecompressBufferEx(
              *((_WORD *)&dword_1400383A4 + SDWORD2(v34)),
              (PUCHAR)v9,
              v15,
              v21,
              v24,
              &v41,
              WorkSpace);
      v25 = v20;
      HIDWORD(v34) = v20;
      if ( v20 >= 0 )
      {
        if ( v41 == v15 )
        {
          goto LABEL_31;
        }
        v20 = -1073741566;
        HIDWORD(v34) = -1073741566;
        v25 = -1073741566;
      }
LABEL_32:
      v19 = v20;
      if ( v25 < 0 )
      {
        goto LABEL_51;
      }
      v21 = &v36[v40];
      v36 = v21;
      v22 = v31 - v40;
      v31 -= v40;
      v23 = (unsigned int)(v23 + 1);
      WorkSpace = a6;
    }
    v20 = SmHwAcceleratorIssueRequest((__int64)Descriptor, v23, 1, (__int64)v9, v15, (__int64)v21, v24);
    HIDWORD(v34) = v20;
    v25 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_32;
    }
    ++DWORD1(v34);
LABEL_31:
    v9 = (__m128i *)((char *)v9 + v15);
    *(_QWORD *)&v33 = v9;
    goto LABEL_32;
  }
  v38 = v8;
  for ( i = 0; !i; i = 1 )
  {
    if ( !v10 )
    {
LABEL_50:
      v19 = -1073741566;
      break;
    }
    v40 = 0;
    if ( Descriptor )
    {
      v20 = SmHwAcceleratorIssueRequest((__int64)Descriptor, 0, 1, (__int64)v9, v15, (__int64)v8, v10);
      HIDWORD(v34) = v20;
      v27 = v20;
      if ( v20 < 0 )
      {
        goto LABEL_45;
      }
      ++DWORD1(v34);
LABEL_44:
      v9 = (__m128i *)((char *)v9 + v15);
      *(_QWORD *)&v33 = v9;
      goto LABEL_45;
    }
    v20 = RtlDecompressBufferEx(
            *((_WORD *)&dword_1400383A4 + SDWORD2(v34)),
            (PUCHAR)v9,
            v15,
            (PUCHAR)v8,
            v10,
            &v40,
            WorkSpace);
    v27 = v20;
    HIDWORD(v34) = v20;
    if ( v20 >= 0 )
    {
      if ( v40 == v15 )
      {
        goto LABEL_44;
      }
      v20 = -1073741566;
      HIDWORD(v34) = -1073741566;
      v27 = -1073741566;
    }
LABEL_45:
    v19 = v20;
    if ( v27 < 0 )
    {
      break;
    }
    v8 = (__m128i *)((char *)v8 + v10);
    v38 = v8;
    v10 = 0;
    WorkSpace = a6;
  }
LABEL_51:
  v12 = v19;
  if ( v19 >= 0 )
  {
    v12 = v20;
    if ( v20 == 259 )
    {
      *a8 = Descriptor;
      *((_QWORD *)&v32 + 1) = 0LL;
      DWORD1(v34) = 0;
    }
  }
  else
  {
    HIDWORD(v34) = v19;
  }
LABEL_55:
  SmStoreDecompressBufferContextCleanup((struct _SM_STORE_DECOMPRESS_BUFFER_CONTEXT *)&v32);
  return v12;
}
