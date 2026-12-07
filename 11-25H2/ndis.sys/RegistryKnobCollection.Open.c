/*
 * XREFs of ?Open@RegistryKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 * Callers:
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegistryKnobCollection::Open(PDRIVER_OBJECT **this, ACCESS_MASK a2, void **a3)
{
  unsigned __int32 v6; // edi
  unsigned __int16 v8; // r9

  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a3,
    0LL);
  v6 = IoOpenDriverRegistryKey(*this[3], DriverRegKeySharedPersistentState, a2, 0, a3);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 10;
LABEL_10:
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        v8,
        (LPGUID)&WPP_5727a9fad38f371d27467642e4002c95_Traceguids,
        v6);
    }
  }
  else
  {
    if ( (a2 & 2) != 0
      || (wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            a3 + 1,
            0LL),
          (v6 = IoOpenDriverRegistryKey(*this[3], DriverRegKeyParameters, a2, 0, a3 + 1)) == 0) )
    {
      *((_BYTE *)a3 + 16) = 1;
      return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 11;
      goto LABEL_10;
    }
  }
  return v6;
}
