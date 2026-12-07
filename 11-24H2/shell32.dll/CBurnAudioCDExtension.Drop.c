/*
 * XREFs of ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBurnAudioCDExtension::Drop(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // r8
  struct _GUID v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), a2, &v9);
  if ( v6 >= 0 )
  {
    CBurnAudioCDExtension::_DropOnHandler(v5, &v9, v7, (__int64)a2);
  }
  return (unsigned int)v6;
}
