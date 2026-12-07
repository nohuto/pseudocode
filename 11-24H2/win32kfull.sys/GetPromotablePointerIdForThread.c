/*
 * XREFs of GetPromotablePointerIdForThread
 * Callers:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     NtUserConvertPrimaryPointerToMouseDrag
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall GetPromotablePointerIdForThread(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rbx
  unsigned __int16 v3; // si
  int v4; // ebp
  __int64 UserSessionState; // rax
  __int64 ThreadPointerData; // rax
  __int64 v7; // r14
  __int64 v8; // rax
  char v9; // bl
  char v10; // di
  __int64 v11; // rax
  char v13; // [rsp+80h] [rbp+8h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF

  v1 = a1 + 1224;
  v2 = *(__int64 **)(a1 + 1224);
  v3 = 0;
  while ( 1 )
  {
    if ( v2 == (__int64 *)v1 )
    {
      return v3;
    }
    v4 = *((unsigned __int16 *)v2 + 8);
    v14 = 0;
    UserSessionState = W32GetUserSessionState(a1);
    ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                          *(_QWORD *)(UserSessionState + 3256),
                          v1,
                          (unsigned __int16)v4,
                          (__int64)&v14,
                          0LL,
                          0LL);
    v13 = 0;
    v7 = ThreadPointerData;
    if ( ThreadPointerData )
    {
      if ( v14 != 5 )
      {
        v8 = W32GetUserSessionState(a1);
        if ( (unsigned int)CTouchProcessor::IsPointerInContact(*(_QWORD *)(v8 + 3256), v7, (__int64)&v13) )
        {
          break;
        }
      }
    }
LABEL_8:
    v2 = (__int64 *)*v2;
  }
  if ( v13 )
  {
    v3 = v4;
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v11 + 56744),
      3u,
      0xAu,
      0xAu,
      (GUID *)&WPP_71ee97086bdb33f9ad8da2ad87511b01_Traceguids,
      v4);
  }
  return 0LL;
}
