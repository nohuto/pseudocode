/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18025697C
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x18025B484 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002153C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18008BD58 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180226BA4 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, HWND a2)
{
  char *v2; // rbx
  CMountPoint *v4; // rbx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  CMountPoint *v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (char *)this + 132;
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66);
  v5 = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v2, &v5) >= 0 )
  {
    v6 = 0LL;
    if ( (int)CMountPoint::GetMountPoint(v5, &v6) >= 0 )
    {
      v4 = v6;
      (*(void (__fastcall **)(CMountPoint *, HWND))(*(_QWORD *)v6 + 272LL))(v6, a2);
      CMountPoint::Release(v4);
    }
  }
}
