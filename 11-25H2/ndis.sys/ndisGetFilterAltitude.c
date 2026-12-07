/*
 * XREFs of ?ndisGetFilterAltitude@@YAJAEAVNetSetupPropertyBag@@AEAK@Z
 * Callers:
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 * Callees:
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall ndisGetFilterAltitude(void ***a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned int String; // eax
  char *Atom; // r10
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v10 = 0LL;
  String = NetSetupPropertyBag::ReadString(
             a1,
             (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_FilterDriver_Class,
             (void **)&v10);
  if ( String == -1073741772 )
  {
    *a2 = 0;
LABEL_12:
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v10, 0LL);
    return v3;
  }
  if ( String )
  {
    v3 = String;
    goto LABEL_12;
  }
  Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_1401332A0, *(unsigned __int8 **)(v10 + 8));
  if ( !Atom )
  {
    v3 = -1073741670;
    goto LABEL_12;
  }
  v6 = 0;
  v7 = *((unsigned int *)qword_1401332A0 + 19);
  while ( v6 < (unsigned int)v7 )
  {
    v8 = v6;
    if ( v6 >= v7 )
    {
      __fastfail(5u);
    }
    ++v6;
    if ( *(char **)(*((_QWORD *)qword_1401332A0 + 10) + 8 * v8) == Atom )
    {
      *a2 = v6;
      goto LABEL_12;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      0xAu,
      (LPGUID)&WPP_e951ce375e4a3458b598cd910eaaab3e_Traceguids,
      (unsigned __int16 *)v10);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v10, 0LL);
  return 3221225659LL;
}
