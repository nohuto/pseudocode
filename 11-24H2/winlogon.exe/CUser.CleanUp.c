/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ
 * Callers:
 *     ??1CUser@@UEAA@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NXZ
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // r8
  void *v6; // rcx
  int v7; // edx
  int v8; // edx

  CUser::LogoffCleanup((PTP_TIMER *)this);
  v2 = (void *)*((_QWORD *)this + 59);
  if ( v2 && WaitForSingleObject(v2, 0) != 258 )
  {
    CloseHandle(*((HANDLE *)this + 59));
    *((_QWORD *)this + 59) = 0LL;
  }
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 14) )
  {
    UHHeapFree((void **)this + 14);
  }
  UHHeapFree((void **)this + 20);
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
  CUser::CloseHKeyCurrentUser(this);
  UHHeapFree((void **)this + 15);
  v3 = (void *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    NtClose(v3);
    *((_QWORD *)this + 17) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    NtClose(v4);
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 21) )
  {
    UHHeapFree((void **)this + 21);
  }
  if ( *((_QWORD *)this + 64) )
  {
    UHHeapFree((void **)this + 64);
  }
  v5 = (void *)*((_QWORD *)this + 28);
  if ( v5 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v5);
    *((_QWORD *)this + 28) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 30);
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 62);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          MemoryFree(v6);
        }
      }
      else if ( LsaFreeReturnBuffer(v6) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    else
    {
      UHHeapFree((void **)this + 30);
    }
    *((_QWORD *)this + 30) = 0LL;
  }
}
