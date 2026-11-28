/*
 * XREFs of ?HasHDRMonitors@Composition@@QEAA_NXZ @ 0x18011C774
 * Callers:
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18014E4FC (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?s_CalcHasHDRMonitors@Composition@@KA_NAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18017EDA0 (-s_CalcHasHDRMonitors@Composition@@KA_NAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wi.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021CFC0 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Composition::HasHDRMonitors(Composition *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rbx
  char v5; // di
  HRESULT DXGIFactory1; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8[0] = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v8[1] = (__int64)v2;
  v3 = *((_QWORD *)this + 9);
  if ( v3 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3) )
    goto LABEL_3;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((char *)this + 72);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((char *)this + 72);
  DXGIFactory1 = CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)this + 9);
  if ( DXGIFactory1 >= 0 )
  {
    *((_BYTE *)this + 104) = Composition::s_CalcHasHDRMonitors((char *)this + 72);
LABEL_3:
    v4 = *((_QWORD *)this + 9);
    v8[0] = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    if ( v2 )
      LeaveCriticalSection(v2);
    v5 = *((_BYTE *)this + 104);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x122,
    (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
    (const char *)(unsigned int)DXGIFactory1);
  if ( v2 )
    LeaveCriticalSection(v2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v8);
  return 0;
}
