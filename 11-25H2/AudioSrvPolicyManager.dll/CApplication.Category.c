/*
 * XREFs of ?Category@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 * Callers:
 *     ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 *     ?GoodFaithPLMExemptionExpired@CApplication@@QEAAJXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplication::Category(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v3; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // r8d

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v3 = 4;
  if ( *(_DWORD *)(a1 + 612) )
  {
    v3 = *(_DWORD *)(a1 + 616);
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 72);
    while ( v5 )
    {
      v6 = v5[2];
      v5 = (_QWORD *)*v5;
      if ( !*(_DWORD *)(v6 + 456) || *(_QWORD *)(v6 + 400) )
      {
        v7 = *(_DWORD *)(v6 + 520);
        v8 = v7 ? *(_DWORD *)(v6 + 524) : *(_DWORD *)(v6 + 352);
        if ( v8 < v3 )
        {
          if ( v7 )
          {
            v3 = *(_DWORD *)(v6 + 524);
          }
          else
          {
            v3 = *(_DWORD *)(v6 + 352);
          }
        }
      }
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return (unsigned int)v3;
}
