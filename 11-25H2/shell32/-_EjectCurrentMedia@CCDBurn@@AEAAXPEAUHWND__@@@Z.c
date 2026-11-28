/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18025329C
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180257DA4 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1802239A4 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, HWND a2)
{
  char *v2; // rbx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  CMountPoint *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = (char *)this + 132;
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66);
  v4 = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v2, &v4) >= 0 )
  {
    v5 = 0LL;
    if ( (int)CMountPoint::GetMountPoint(v4, &v5) >= 0 )
    {
      (*(void (__fastcall **)(CMountPoint *, HWND))(*(_QWORD *)v5 + 272LL))(v5, a2);
      CMountPoint::Release(v5);
    }
  }
}
