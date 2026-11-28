/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180057070
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800563A0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x1800557F4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_1800557F4.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800560C0 (--$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rbx
  __int64 v8; // r9
  const unsigned __int16 *v9; // r8
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  struct IStreamVtbl *lpVtbl; // rax
  int v18; // eax
  int v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v21; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (unsigned __int16 *)CoTaskMemAlloc(0x1CuLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    v6[13] = 0;
    v8 = *((unsigned int *)this + 6);
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 4);
    v21 = v6;
    v19 = *((_DWORD *)this + 2);
    v10 = StringCchPrintfW(v6, 0xDuLL, v9, v8);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((__int64)&v21);
      v7 = v21;
    }
    if ( v7 )
    {
      v12 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 1), a3, (__int64 *)a2, v11, (__int64)v7);
      v13 = v12;
      if ( v12 >= 0 )
      {
        LODWORD(v21) = *((_DWORD *)this + 6);
        if ( !a2
          || (lpVtbl = a2->lpVtbl,
              v22 = 0,
              v18 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 **, __int64, int *))lpVtbl->Write)(
                      a2,
                      &v21,
                      4LL,
                      &v22),
              v13 = v18,
              v18 >= 0) )
        {
          v13 = 0;
          goto LABEL_8;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v18,
          v20);
        v14 = v13;
        v15 = 11LL;
      }
      else
      {
        v14 = (unsigned int)v12;
        v15 = 10LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)v14,
        v20);
LABEL_8:
      CoTaskMemFree(v7);
      return v13;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)9,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
    (const char *)0x8007000ELL,
    v19);
  return 2147942414LL;
}
