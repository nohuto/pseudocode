/*
 * XREFs of ?SetProperty@CManipulationTransform@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?ProcessSetComponents@CManipulationTransform@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MANIPULATIONTRANSFORM_SETCOMPONENTS@@@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CManipulationTransform::SetProperty(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned int v9; // ebx

  if ( a3 != 52 )
  {
    goto LABEL_18;
  }
  switch ( a2 )
  {
    case 1u:
      v6 = 160LL;
      break;
    case 2u:
      v6 = 172LL;
      break;
    case 3u:
      v6 = 184LL;
      break;
    case 4u:
      v6 = 196LL;
      break;
    default:
LABEL_18:
      v9 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xE8u, 0LL);
      return v9;
  }
  v7 = a1 + v6;
  if ( !(a1 + v6) )
  {
    goto LABEL_18;
  }
  v8 = *(_QWORD *)v7 - *(_QWORD *)a4;
  if ( *(_QWORD *)v7 == *(_QWORD *)a4 )
  {
    v8 = *(unsigned int *)(v7 + 8) - (unsigned __int64)*(unsigned int *)(a4 + 8);
  }
  if ( v8 )
  {
    *(_QWORD *)v7 = *(_QWORD *)a4;
    *(_DWORD *)(v7 + 8) = *(_DWORD *)(a4 + 8);
    *(_BYTE *)(a1 + 272) = 1;
    CResource::NotifyOnChanged(a1, 0, 0LL);
    if ( *(_QWORD *)(a1 + 48) )
    {
      CResource::InvalidateConsumingAnimationsInternal(a1, a2);
      if ( *(_QWORD *)(a1 + 48) )
      {
        CResource::InvalidateConsumingAnimationsInternal(a1, 5u);
      }
    }
  }
  return v7 == 0 ? 0x80070057 : 0;
}
