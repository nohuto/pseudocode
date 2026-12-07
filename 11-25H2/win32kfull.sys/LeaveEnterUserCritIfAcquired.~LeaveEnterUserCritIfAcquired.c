/*
 * XREFs of ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     ?xxxDrawMenuBarUnderlines@Menus@@YAXPEAUtagWND@@_N@Z
 *     ClientEventCallback
 *     ClientGetListboxString
 *     fnHkINLPNOTIFYSTRUCT
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINOUTDRAG
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     xxxClientCharToWchar
 *     xxxClientCopyDDEOut1
 *     xxxClientDoScrollMenu
 *     xxxClientExpandStringW
 *     xxxClientFindMnemChar
 *     xxxClientFreeDDEHandle
 *     xxxClientGetDDEFlags
 *     xxxClientGetDDEHookData
 *     xxxClientLoadUMenu
 *     xxxClientMenuBarActivate
 *     xxxClientMenuBarCompute
 *     xxxClientMenuBarDraw
 *     xxxClientPSMTextOut
 *     xxxClientTrackSystemMenu
 * Callees:
 *     <none>
 */

void __fastcall LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired(LeaveEnterUserCritIfAcquired *this)
{
  __int64 v1; // rdx

  if ( *(_DWORD *)this )
  {
    v1 = *((unsigned int *)this + 1);
    if ( *(_DWORD *)this == 1 )
    {
      EnterSharedCrit(0LL, v1);
    }
    else
    {
      EnterCrit(0LL, v1);
    }
  }
}
