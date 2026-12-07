/*
 * XREFs of ?CreateCrossAdapterSharedHandle@CD2DBitmap@@UEAAJPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UIDXGIResource1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmap::CreateCrossAdapterSharedHandle(CD2DBitmap *this, void **a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 149) )
  {
    v9 = 0LL;
    wil::com_ptr_t<IDXGIResource1,wil::err_returncode_policy>::reset(&v9);
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_30961379_4609_4a41_998e_54fe567ee0c1,
           &v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, void **))(*(_QWORD *)v9 + 104LL))(
             v9,
             0LL,
             0x10000000LL,
             0LL,
             a2);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 382LL;
    }
    else
    {
      v6 = 377LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d2dbitmap.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v9);
    return v4;
  }
  v4 = -2003292412;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    375LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d2dbitmap.cpp",
    (const char *)0x88982F04LL);
  return v4;
}
