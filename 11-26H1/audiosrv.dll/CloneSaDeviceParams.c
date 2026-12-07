/*
 * XREFs of ?CloneSaDeviceParams@@YAJPEBUSaDeviceParams@@PEAPEAU1@@Z
 * Callers:
 *     ?GetSaDeviceParams@CSaDeviceProxy@@UEAAJPEAPEAUSaDeviceParams@@@Z
 *     ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@6@Z
 * Callees:
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneSaDeviceParams(const struct SaDeviceParams *a1, void ***a2)
{
  void **v4; // rax
  void **v5; // rdi
  const wchar_t *v6; // rbp
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  signed __int64 v16; // rbp
  char *v17; // r10
  __int16 v18; // ax
  __int64 v19; // r9
  char *v20; // rax
  unsigned __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  size_t v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  void *v28; // rax
  size_t v29; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v4 = (void **)operator new[](0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x70uLL);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2313LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8007000ELL);
    return v9;
  }
  v6 = *(const wchar_t **)a1;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( v6[v7] );
  *v5 = 0LL;
  v8 = v7 + 1;
  if ( v7 + 1 < v7 || !is_mul_ok(v8, 2uLL) )
  {
    v9 = -2147024362;
LABEL_8:
    v10 = 2315LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v9);
    SaDeviceParams::`scalar deleting destructor'((SaDeviceParams *)v5);
    return v9;
  }
  v12 = (char *)CoTaskMemAlloc(2 * v8);
  *v5 = v12;
  if ( !v12 )
  {
    v9 = -2147024882;
    goto LABEL_8;
  }
  if ( v8 > 0x7FFFFFFF )
  {
LABEL_43:
    *(_WORD *)v12 = 0;
    goto LABEL_27;
  }
  if ( v7 >= 0x7FFFFFFF )
  {
    if ( v7 == -1LL )
    {
      goto LABEL_27;
    }
    goto LABEL_43;
  }
  if ( !v6 )
  {
    v6 = &LocaleName;
    v7 = 0LL;
  }
  if ( v8 )
  {
    v13 = v8;
    v14 = 0LL;
    v15 = v7 - v8;
    v16 = (char *)v6 - v12;
    v17 = v12;
    do
    {
      if ( !(v15 + v13) )
      {
        break;
      }
      v18 = *(_WORD *)&v12[v16];
      if ( !v18 )
      {
        break;
      }
      *(_WORD *)v12 = v18;
      v12 += 2;
      ++v14;
      --v13;
    }
    while ( v13 );
    v19 = v14 - 1;
    if ( v13 )
    {
      v19 = v14;
    }
    v20 = v12 - 2;
    if ( v13 )
    {
      v20 = v12;
    }
    *(_WORD *)v20 = 0;
    v21 = v8 - v19;
    if ( v13 && v21 > 1 && 2 * v21 > 2 )
    {
      memset_0(&v17[2 * v19 + 2], 0, 2 * v21 - 2);
    }
  }
LABEL_27:
  v22 = *((_QWORD *)a1 + 2);
  if ( !v22 )
  {
    goto LABEL_30;
  }
  v23 = *(unsigned __int16 *)(v22 + 16);
  v24 = CoTaskMemAlloc(v23 + 18);
  v5[2] = v24;
  if ( !v24 )
  {
    v9 = -2147024882;
    v10 = 2321LL;
    goto LABEL_9;
  }
  v25 = CTCoAllocPolicy::_CoTaskMemSize(v24);
  memset_0(v5[2], 0, v25);
  memcpy_0(v5[2], *((const void **)a1 + 2), v23 + 18);
LABEL_30:
  v26 = *((_QWORD *)a1 + 3);
  if ( v26 )
  {
    v27 = *(unsigned __int16 *)(v26 + 16);
    v28 = CoTaskMemAlloc(v27 + 18);
    v5[3] = v28;
    if ( v28 )
    {
      v29 = CTCoAllocPolicy::_CoTaskMemSize(v28);
      memset_0(v5[3], 0, v29);
      memcpy_0(v5[3], *((const void **)a1 + 3), v27 + 18);
      goto LABEL_33;
    }
    v9 = -2147024882;
    v10 = 2329LL;
    goto LABEL_9;
  }
LABEL_33:
  *((_OWORD *)v5 + 4) = *((_OWORD *)a1 + 4);
  *((_OWORD *)v5 + 3) = *((_OWORD *)a1 + 3);
  *((_DWORD *)v5 + 2) = *((_DWORD *)a1 + 2);
  v5[4] = (void *)*((_QWORD *)a1 + 4);
  v5[5] = (void *)*((_QWORD *)a1 + 5);
  *((_OWORD *)v5 + 5) = *((_OWORD *)a1 + 5);
  *a2 = v5;
  return 0LL;
}
