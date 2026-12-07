/*
 * XREFs of ?UnLink@DesktopData@@AEAAJXZ
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopData::UnLink(DesktopData *this)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  int PtrAt; // eax
  unsigned int v5; // esi
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 11) = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)this + 2);
  v2 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  *((_BYTE *)this + 84) = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
  {
    v9 = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 4, i, &v9);
    v5 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1126LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt);
      return v5;
    }
    v6 = v9;
    *(_DWORD *)(v9 + 56) = 0;
    *(_DWORD *)(v6 + 60) = 0;
  }
  return 0LL;
}
