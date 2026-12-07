/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    if ( (int)CMountPoint::GetMountPoint((unsigned int)v5, &v6) >= 0 )
    {
      v4 = v6;
      (*(void (__fastcall **)(CMountPoint *, HWND))(*(_QWORD *)v6 + 272LL))(v6, a2);
      CMountPoint::Release(v4);
    }
  }
}
