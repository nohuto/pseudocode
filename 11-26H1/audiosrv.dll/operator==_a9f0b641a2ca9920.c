/*
 * XREFs of ??8@YAHAEBU_tagpropertykey@@0@Z
 * Callers:
 *     ?GetFxClsidsFromPropertyStore@@YAJPEAUIPropertyStore@@0U_tagpropertykey@@1PEBGPEAIPEAPEAU_GUID@@@Z
 *     ?GetValue@CHybridPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?OnEndpointPropertyChanged@BluetoothBroadcastProvider@@UEAAXPEBGAEBU_tagpropertykey@@@Z
 *     ?OnPropertyValueChanged@CMMNotificationDelegator@AudioEffectsWatcher@@UEAAJPEBGU_tagpropertykey@@@Z
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     ?PropertyStoreSetValue@CAudioSession@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall operator==(const struct _tagpropertykey *a1, const struct _tagpropertykey *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rax

  v2 = 0;
  if ( a1->pid == a2->pid )
  {
    v4 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
    {
      v4 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)a2->fmtid.Data4;
    }
    if ( !v4 )
    {
      return 1;
    }
  }
  return v2;
}
