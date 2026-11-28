/*
 * XREFs of ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x18043DD98
 * Callers:
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801D7680 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18043D3F8 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x18043DB24 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRegTreeOptions::OnDPIChanged(CRegTreeOptions *this)
{
  struct _IMAGELIST *v2; // rax
  __int64 v3; // rcx
  unsigned int i; // edi
  __int64 v5; // rcx
  char *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, 0LL);
  if ( v2 )
    ImageList_Destroy(v2);
  CRegTreeOptions::CreateStandardImageList(this);
  v3 = *((_QWORD *)this + 6);
  v8 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      v5 = *((_QWORD *)this + 6);
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, i, &string) >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        CRegTreeOptions::LoadDefaultIconImage((HIMAGELIST *)this, StringRawBuffer);
      }
    }
  }
  SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, *((_QWORD *)this + 7));
}
