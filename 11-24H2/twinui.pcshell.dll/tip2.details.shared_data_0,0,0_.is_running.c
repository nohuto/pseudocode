/*
 * XREFs of ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 * Callers:
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?v_DismissView@TaskViewHost@@MEAAXXZ
 *     ?v_DismissView@XamlAltTabViewHost@@MEAAXXZ
 *     ?v_DismissView@XamlSnapAssistViewHost@@MEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall tip2::details::shared_data<0,0,0>::is_running(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( !*(_QWORD *)(a1 + 240) || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
  {
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 0;
  }
  else
  {
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 1;
  }
}
