/*
 * XREFs of CalcWindowFullScreenForDesktop
 * Callers:
 *     <none>
 * Callees:
 *     CalcWindowFullScreen
 *     Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CalcWindowFullScreenForDesktop(__int64 a1)
{
  struct tagWND *v1; // rbx

  v1 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) + 112LL);
  if ( v1 )
  {
    if ( (unsigned int)Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      do
      {
        CalcWindowFullScreen(v1);
        v1 = (struct tagWND *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      while ( *((_QWORD *)v1 + 11) )
      {
        CalcWindowFullScreen(v1);
        v1 = (struct tagWND *)*((_QWORD *)v1 + 11);
      }
    }
  }
}
