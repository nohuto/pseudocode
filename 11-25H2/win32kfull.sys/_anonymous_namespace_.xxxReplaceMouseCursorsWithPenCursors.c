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

__int64 __fastcall anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  __int64 v3; // rsi
  int v4; // ebp
  char *v5; // rax
  __int64 v6; // rdx
  struct tagCURSOR **Image; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  UNICODE_STRING v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = 0LL;
  v2 = (char *)&unk_14037E130;
  v3 = 4LL;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 2056LL);
  do
  {
    v5 = v2 - 4;
    if ( !v4 )
    {
      v5 = v2;
    }
    RtlInitUnicodeStringOrId(&v11, (WCHAR *)*(unsigned __int16 *)v5);
    Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&v11, v6, 2u, 0, 0, 64);
    if ( (unsigned int)Feature_2349311290__private_IsEnabledDeviceUsageNoInline() )
    {
      Image = DestroyCursorIfNotRoot(Image);
    }
    if ( Image )
    {
      zzzInternalSetSystemCursor((__int64)Image, *((unsigned int *)v2 - 2), &v11, 5);
    }
    v2 += 12;
    --v3;
  }
  while ( v3 );
  result = W32GetUserSessionState(v9, v8);
  *(_DWORD *)(*(_QWORD *)(result + 37504) + 88LL) = 1;
  return result;
}
