/*
 * XREFs of WppCleanupUm @ 0x180031968
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800253F0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180026010 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  struct _GUID *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( *(_QWORD *)v0->Data4 )
      {
        result = EtwUnregisterTraceGuids();
        *(_QWORD *)v0->Data4 = 0LL;
      }
      v0 = *(struct _GUID **)&v0->Data1;
    }
    WPP_GLOBAL_Control = (struct _GUID *)&WPP_GLOBAL_Control;
  }
  return result;
}
