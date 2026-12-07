/*
 * XREFs of ?TraceCurrentConfig@InputConfig@@SAXXZ
 * Callers:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?DisplayPath@InputConfig@InputTraceLogging@@SAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?InputSpace@InputConfig@InputTraceLogging@@SAXPEBUINPUT_SPACE@@K_N@Z
 *     ?InputSpaceRegion@InputConfig@InputTraceLogging@@SAXPEBUINPUT_SPACE_REGION@@@Z
 */

void __fastcall InputConfig::TraceCurrentConfig(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD **v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbp
  _QWORD **v8; // rdx
  _QWORD *i; // rdi
  _QWORD **v10; // rbx
  _QWORD *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  _QWORD *j; // rbx
  const struct INPUT_SPACE_REGION *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 19824) )
  {
    v4 = *(_QWORD ***)(W32GetUserSessionState(v3, v2) + 19824);
    UserSessionState = W32GetUserSessionState(v6, v5);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
    v8 = (_QWORD **)*v4;
    for ( i = (_QWORD *)**v4; ; i = (_QWORD *)*i )
    {
      v10 = 0LL;
      if ( v8 != v4 )
      {
        v10 = v8 + 2;
      }
      if ( !v10 )
      {
        break;
      }
      InputTraceLogging::InputConfig::InputSpace((const struct INPUT_SPACE *)v10);
      v11 = v10 + 182;
      v14 = W32GetUserSessionState(v13, v12);
      ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v14 + 19832));
      for ( j = v10[182]; ; j = (_QWORD *)*j )
      {
        v16 = 0LL;
        if ( j != v11 )
        {
          v16 = (const struct INPUT_SPACE_REGION *)(j + 2);
        }
        if ( !v16 )
        {
          break;
        }
        InputTraceLogging::InputConfig::InputSpaceRegion(v16);
        v17 = 488LL;
        if ( j != v11 )
        {
          v17 = (__int64)(j + 63);
        }
        if ( *(_BYTE *)v17 )
        {
          v18 = 496LL;
          if ( j != v11 )
          {
            v18 = (__int64)(j + 64);
          }
          InputTraceLogging::InputConfig::DisplayPath((const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v18);
        }
      }
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v14 + 19832));
      v8 = (_QWORD **)i;
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  }
}
