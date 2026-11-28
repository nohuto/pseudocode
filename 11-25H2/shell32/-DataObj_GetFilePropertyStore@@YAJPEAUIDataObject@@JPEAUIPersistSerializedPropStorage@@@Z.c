/*
 * XREFs of ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z @ 0x18042AC7C
 * Callers:
 *     ?IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x18042B01C (-IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800C0F00 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x180127ACC (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DataObj_GetFilePropertyStore(
        struct IDataObject *a1,
        __int64 a2,
        struct IPersistSerializedPropStorage *a3)
{
  __int64 result; // rax
  void *v6; // rcx
  unsigned int v7; // edi
  int BlobWithIndex; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  _InitClipboardFormats();
  v11[0] = 0;
  result = DataObj_GetBlobWithIndex(a1, g_cfFilePropertyStoreByteSize_Storage, 0, v11, 4u);
  if ( (int)result >= 0 )
  {
    v12 = 0LL;
    v7 = v11[0];
    BlobWithIndex = CTCoAllocPolicy::Alloc(v6, 1, v11[0], &v12);
    v9 = BlobWithIndex;
    if ( BlobWithIndex >= 0 )
    {
      BlobWithIndex = DataObj_GetBlobWithIndex(a1, g_cfFilePropertyStore_Storage, 0, v12, v7);
      v9 = BlobWithIndex;
      if ( BlobWithIndex >= 0 )
      {
        BlobWithIndex = ((__int64 (__fastcall *)(struct IPersistSerializedPropStorage *, void *, _QWORD))a3->lpVtbl->SetPropertyStorage)(
                          a3,
                          v12,
                          v7);
        v9 = BlobWithIndex;
        if ( BlobWithIndex >= 0 )
        {
          v9 = 0;
          goto LABEL_10;
        }
        v10 = 506LL;
      }
      else
      {
        v10 = 503LL;
      }
    }
    else
    {
      v10 = 502LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
      (const char *)(unsigned int)BlobWithIndex);
LABEL_10:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v12);
    return v9;
  }
  return result;
}
