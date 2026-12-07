/*
 * XREFs of ?GetPreferredSizeForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUtagSIZE@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetPreferredSizeForView(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE *a3,
        int *a4)
{
  __int64 *v8; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  int v16; // [rsp+70h] [rbp+50h] BYREF
  __int64 v17; // [rsp+78h] [rbp+58h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = (__int64 *)*((_QWORD *)this + 8);
  while ( 1 )
  {
    v8 = (__int64 *)*v8;
    if ( *a4 || v8 == *((__int64 **)this + 8) )
    {
      return 0LL;
    }
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v8[2], a2) )
    {
      v17 = 0LL;
      AddRef = a2->lpVtbl[3].AddRef;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      v10 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(a2, &v17);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 963LL;
        goto LABEL_10;
      }
      nNumerator = 0;
      v16 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v17 + 112LL))(v17, &nNumerator, &v16);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 967LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        return v11;
      }
      *a4 = 1;
      a3->cx = MulDiv(*((_DWORD *)v8 + 6), nNumerator, 96);
      a3->cy = MulDiv(*((_DWORD *)v8 + 7), v16, 96);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
  }
}
