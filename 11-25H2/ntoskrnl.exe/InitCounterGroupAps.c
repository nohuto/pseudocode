/*
 * XREFs of InitCounterGroupAps
 * Callers:
 *     DefaultInitializeProfilingEnhanced
 *     DefaultInitializeProfilingOriginal
 * Callees:
 *     Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall InitCounterGroupAps(int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // ecx
  int v5; // ecx
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 88LL);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v2 += 24LL;
        break;
      case 100:
        v2 += 48LL;
        break;
      case 101:
        v2 += 72LL;
        break;
      default:
        v2 = 0LL;
        break;
    }
  }
  v3 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + a2) + 88LL);
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 99;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v3 += 72LL;
        }
        else
        {
          v3 = 0LL;
        }
      }
      else
      {
        v3 += 48LL;
      }
    }
    else
    {
      v3 += 24LL;
    }
  }
  *(_DWORD *)v3 = *(_DWORD *)v2;
  *(_DWORD *)(v3 + 4) = *(_DWORD *)(v2 + 4);
  if ( (unsigned int)Feature_Test52061194__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(v3 + 8) = *(_DWORD *)(v2 + 8);
  }
  result = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v3 + 16) = result;
  return result;
}
