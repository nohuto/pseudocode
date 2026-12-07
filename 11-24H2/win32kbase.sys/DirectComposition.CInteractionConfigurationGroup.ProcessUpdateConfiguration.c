/*
 * XREFs of ?ProcessUpdateConfiguration@CInteractionConfigurationGroup@DirectComposition@@QEAAJPEBUDwmInteractionConfiguration@@W4Enum@InteractionProperty@@PEA_N@Z
 * Callers:
 *     ?SetBufferProperty@CInteractionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ?ApplyConfigOperation@CInteractionConfigurationGroup@DirectComposition@@CAIIIW4Enum@InteractionProperty@@PEA_N@Z
 *     ?ProcessUpdatePenConfigurationList@CInteractionConfigurationGroup@DirectComposition@@AEAAJPEBUDwmInteractionConfiguration@@W4Enum@InteractionProperty@@PEA_N@Z
 *     ?ProcessUpdateTouchpadConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAAJPEBUDwmInteractionConfiguration@@W4Enum@InteractionProperty@@PEA_N@Z
 *     ?UpdateContactCountConfigurationArray@CInteractionConfigurationGroup@DirectComposition@@AEAAJW4Enum@InteractionProperty@@UContactRangeConfiguration@12@PEAV?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CInteractionConfigurationGroup::ProcessUpdateConfiguration(
        _DWORD *a1,
        _DWORD *a2,
        int a3,
        _BYTE *a4)
{
  __int64 v7; // rcx
  int v8; // r8d
  int updated; // eax
  unsigned int v10; // ebx
  int v12; // eax
  _BYTE *v13; // r9
  _BYTE *v14; // r9
  _DWORD v15[6]; // [rsp+30h] [rbp-18h] BYREF

  switch ( *a2 )
  {
    case 1:
      *a4 = 0;
      v7 = (unsigned int)a2[2];
      v8 = a2[3];
      if ( a2[1] > (unsigned int)v7 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v15[0] = a2[1];
        v15[1] = v7;
        v15[2] = v8;
        updated = DirectComposition::CInteractionConfigurationGroup::UpdateContactCountConfigurationArray(
                    v7,
                    a3,
                    (__int64)v15,
                    (__int64)(a1 + 4),
                    a4);
        if ( updated >= 0 && *a4 )
        {
          a1[3] |= 4u;
          a1[8] = 0;
        }
      }
      return (unsigned int)updated;
    case 2:
      return (unsigned int)DirectComposition::CInteractionConfigurationGroup::ProcessUpdateTouchpadConfiguration(
                             (__int64)a1,
                             a2,
                             a3,
                             a4);
    case 3:
      return (unsigned int)DirectComposition::CInteractionConfigurationGroup::ProcessUpdatePenConfigurationList(
                             (__int64)a1,
                             a2,
                             a3,
                             a4);
    case 4:
      v10 = 0;
      *a4 = 0;
      a1[21] = DirectComposition::CInteractionConfigurationGroup::ApplyConfigOperation(a1[21], a2[1], a3, a4);
      if ( *v14 )
      {
        a1[3] |= 1u;
      }
      break;
    case 5:
      v10 = 0;
      *a4 = 0;
      v12 = DirectComposition::CInteractionConfigurationGroup::ApplyConfigOperation(a1[24], a2[1], a3, a4);
      a1[23] = -1;
      a1[24] = v12;
      a1[22] = 1;
      if ( *v13 )
      {
        a1[3] |= 0x10u;
      }
      break;
    default:
      return (unsigned int)-1073741811;
  }
  return v10;
}
