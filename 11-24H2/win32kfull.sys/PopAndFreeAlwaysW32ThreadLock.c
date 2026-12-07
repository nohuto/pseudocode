/*
 * XREFs of PopAndFreeAlwaysW32ThreadLock
 * Callers:
 *     ??1?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     ClientEventCallback
 *     ClientGetListboxString
 *     ClientLoadLibrary
 *     fnHkINLPCBTCREATESTRUCT
 *     NtUserfnDDEINIT
 *     PrepareForLogoff
 *     SfnCOPYGLOBALDATA
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINLPCREATESTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnTOUCHHITTESTING
 *     UserOnGreTextReady
 *     xxxClientAddFontResourceW
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLoadUMenu
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 *     xxxGetDeviceChangeInfo
 *     xxxInitWindowStation
 *     xxxSetProcessWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PopAndFreeAlwaysW32ThreadLock(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  *(_QWORD *)(v4 + 384) = *(_QWORD *)a1;
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
}
