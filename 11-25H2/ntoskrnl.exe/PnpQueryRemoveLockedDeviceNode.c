/*
 * XREFs of PnpQueryRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     IopRemoveDevice
 *     PiIrpQueryRemoveDevice
 *     PipClearDevNodeUserFlags
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 */

__int64 __fastcall PnpQueryRemoveLockedDeviceNode(__int64 a1, _DWORD *a2, UNICODE_STRING *a3)
{
  struct _DEVICE_OBJECT *v6; // rbp
  int v7; // esi
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  switch ( *(_DWORD *)(a1 + 300) )
  {
    case 0x305:
    case 0x306:
    case 0x308:
    case 0x309:
    case 0x30A:
      PipSetDevNodeUserFlags(a1, 0x200u);
      v6 = *(struct _DEVICE_OBJECT **)(a1 + 32);
      v9 = 0LL;
      v7 = PiIrpQueryRemoveDevice(v6, &v9);
      if ( v7 < 0 )
      {
        IopRemoveDevice(v6, 3);
        *a2 = 6;
        RtlCopyUnicodeString(a3, (PCUNICODE_STRING)(a1 + 40));
        if ( v9 )
        {
          if ( a3->MaximumLength - a3->Length >= *(unsigned __int16 *)(v9 + 56) + 4 )
          {
            RtlAppendUnicodeStringToString(a3, (PCUNICODE_STRING)(v9 + 56));
          }
        }
      }
      else
      {
        PipSetDevNodeState(a1, 786);
      }
      PipClearDevNodeUserFlags(a1, 512);
      result = (unsigned int)v7;
      break;
    default:
      result = 0LL;
      break;
  }
  return result;
}
