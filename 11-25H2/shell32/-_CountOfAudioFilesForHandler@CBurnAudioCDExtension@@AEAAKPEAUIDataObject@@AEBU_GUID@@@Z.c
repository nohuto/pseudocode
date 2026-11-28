/*
 * XREFs of ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1802519B0
 * Callers:
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x180257BFC (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z @ 0x18024FD0C (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_CountOfAudioFilesForHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        const struct _GUID *a3)
{
  unsigned int *v3; // rdi
  struct _DSA *v7; // rcx
  HDSA v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *((_DWORD *)this + 15) = 0;
  v3 = (unsigned int *)((char *)this + 56);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 13) = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 16) = 0;
    v7 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( v7 )
      DSA_Destroy(v7);
    v8 = DSA_Create(520, 4);
    *((_QWORD *)this + 11) = v8;
    if ( v8 )
    {
      CBurnAudioCDExtension::_AddFileExtsForCLSID(this, a3);
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    *v3 = 1;
  }
  return *v3;
}
