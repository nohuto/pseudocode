/*
 * XREFs of ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLocalCopyHelper::BindToHandlerOverStream(
        CLocalCopyHelper *this,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        struct IStream **a4,
        const struct _GUID *a5,
        void **a6)
{
  int RemoteStream; // ebx
  __int64 v11; // r8
  struct IStream *v12; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-C8h] BYREF
  LPBC ppbc; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR value; // [rsp+48h] [rbp-B8h] BYREF
  struct _FILETIME v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  *a6 = 0LL;
  ppbc = 0LL;
  RemoteStream = CreateBindCtx(0, &ppbc);
  if ( RemoteStream >= 0 )
  {
    v18 = 0LL;
    pstm = 0LL;
    RemoteStream = CLocalCopyHelper::_GetRemoteStream((__int64)this - 8, 0, v11, ppbc, &pstm, &v18);
    if ( RemoteStream >= 0 )
    {
      IStream_Reset(pstm);
      RemoteStream = (*(__int64 (__fastcall **)(_QWORD, struct IBindCtx *, const struct _GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 24LL))(
                       *((_QWORD *)this + 3),
                       a2,
                       a3,
                       a5,
                       a6);
      if ( RemoteStream == -2147467262 )
      {
        value = 0LL;
        propBag = 0LL;
        RemoteStream = GetObjectFromBindCtx(
                         ppbc,
                         L"SHBindCtxPropertyBag",
                         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                         (void **)&propBag);
        if ( RemoteStream >= 0 )
        {
          RemoteStream = PSPropertyBag_ReadStrAlloc(propBag, L"MimeType", &value);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        if ( RemoteStream >= 0 )
        {
          if ( (unsigned int)MIME_GetExtensionW((__int64)value, (__int64)v19, 260LL) )
          {
            RemoteStream = BindToHandlerWithExtensionAndStream(v19, pstm, a2, a3, a5, a6);
          }
          else
          {
            RemoteStream = -2147467259;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&value);
      }
      if ( RemoteStream >= 0 )
      {
        v12 = pstm;
        pstm = 0LL;
        *a4 = v12;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pstm);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppbc);
  return (unsigned int)RemoteStream;
}
