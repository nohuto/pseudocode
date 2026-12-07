/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dds
 * Callers:
 *     ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_dds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        char a9,
        char a10,
        const char *a11)
{
  const char *v11; // rdi
  __int64 v12; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx

  v11 = a11;
  v12 = -1LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a11[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a11;
    if ( !a11 )
    {
      v19 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      MessageNumber,
      &a9,
      4LL,
      &a10,
      4LL,
      v19,
      v18,
      0LL);
  }
  if ( a3 )
  {
    if ( v11 )
    {
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v16 = v12 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    if ( !v11 )
    {
      v11 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      1u,
      (LPGUID)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      MessageNumber,
      &a9,
      4LL,
      &a10,
      4LL,
      v11,
      v16,
      0LL);
  }
}
