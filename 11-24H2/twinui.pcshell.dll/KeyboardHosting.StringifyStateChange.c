/*
 * XREFs of ?StringifyStateChange@KeyboardHosting@@YAPEBGW4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     ?OnApplicationStateChanged_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@_N@Z
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall KeyboardHosting::StringifyStateChange(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return L"PSC_RESUMED";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return L"PSC_SUSPENDING";
  }
  v3 = v2 - 2;
  if ( !v3 )
  {
    return L"PSC_SUSPENDED";
  }
  if ( v3 == 4 )
  {
    return L"PSC_TERMINATED";
  }
  return L"Unknown PLM_STATE_CHANGE";
}
