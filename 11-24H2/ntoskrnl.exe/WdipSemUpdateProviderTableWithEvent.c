/*
 * XREFs of WdipSemUpdateProviderTableWithEvent
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     memset_0
 *     WdipSemFastAllocate
 *     WdipSemWriteEvent
 */

__int64 __fastcall WdipSemUpdateProviderTableWithEvent(_QWORD *a1)
{
  unsigned int v1; // ebx
  unsigned int i; // ecx
  _QWORD *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  PSLIST_ENTRY v7; // rax
  _OWORD *v8; // rsi
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( a1 )
  {
    for ( i = 0; i < dword_140F02380; ++i )
    {
      v4 = (_QWORD *)WdipSemProviderTable[i];
      v5 = *a1 - *v4;
      if ( *a1 == *v4 )
      {
        v5 = a1[1] - v4[1];
      }
      if ( !v5 )
      {
        if ( v4 )
        {
          a1[5] = v4;
          return v1;
        }
        break;
      }
    }
    if ( (unsigned int)dword_140F02380 < 0x400 )
    {
      v7 = WdipSemFastAllocate(2, 80);
      v8 = v7;
      if ( v7 )
      {
        memset_0(v7, 0, 0x50uLL);
        *v8 = *(_OWORD *)a1;
        WdipSemProviderTable[dword_140F02380++] = v8;
        a1[5] = v8;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_PROVIDER_MAX) )
      {
        v10.Ptr = (ULONGLONG)a1;
        *(_QWORD *)&v10.Size = 16LL;
        WdipSemWriteEvent(v6, &WDI_SEM_EVENT_INIT_PROVIDER_MAX, 0LL, 1u, &v10);
      }
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
