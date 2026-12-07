/*
 * XREFs of _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 * Callers:
 *     _anonymous_namespace_::xxxSwitchCursors
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     Feature_2349311290__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadImage
 */

__int64 __fastcall anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(__int64 a1)
{
  unsigned __int16 *v1; // rbx
  __int64 v2; // rsi
  int v3; // ebp
  unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  struct tagCURSOR **Image; // rdi
  __int64 v7; // rcx
  __int64 result; // rax
  UNICODE_STRING v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = 0LL;
  v1 = (unsigned __int16 *)&unk_14037D160;
  v2 = 4LL;
  v3 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 2056LL);
  do
  {
    v4 = v1 - 2;
    if ( !v3 )
    {
      v4 = v1;
    }
    RtlInitUnicodeStringOrId(&v9, (WCHAR *)*v4);
    Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&v9, v5, 2u, 0, 0, 64);
    if ( (unsigned int)Feature_2349311290__private_IsEnabledDeviceUsageNoInline() )
    {
      Image = DestroyCursorIfNotRoot(Image);
    }
    if ( Image )
    {
      zzzInternalSetSystemCursor((__int64)Image, *((_DWORD *)v1 - 2), &v9, 5);
    }
    v1 += 6;
    --v2;
  }
  while ( v2 );
  result = W32GetUserSessionState(v7);
  *(_DWORD *)(*(_QWORD *)(result + 37504) + 88LL) = 1;
  return result;
}
