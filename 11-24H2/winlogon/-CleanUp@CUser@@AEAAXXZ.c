/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x140056E70
 * Callers:
 *     ??1CUser@@UEAA@XZ @ 0x14006552C (--1CUser@@UEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140044C98 (-CloseHKeyCurrentUser@CUser@@QEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140063D7C (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400650F0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NXZ @ 0x1400704B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NX.c)
 */

void __fastcall CUser::CleanUp(HANDLE *this)
{
  HANDLE v2; // rcx
  HANDLE v3; // rcx
  HANDLE v4; // rcx
  HANDLE v5; // r8
  HANDLE v6; // rcx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx

  CUser::LogoffCleanup((CUser *)this);
  v2 = this[59];
  if ( v2 && WaitForSingleObject(v2, 0) != 258 )
  {
    CloseHandle(this[59]);
    this[59] = 0LL;
  }
  HeapFree(this[1], 0, this[12]);
  this[12] = 0LL;
  HeapFree(this[1], 0, this[11]);
  this[11] = 0LL;
  HeapFree(this[1], 0, this[13]);
  this[13] = 0LL;
  if ( this[14] )
    UHHeapFree(this + 14);
  UHHeapFree(this + 20);
  HeapFree(this[1], 0, this[33]);
  this[33] = 0LL;
  CUser::CloseHKeyCurrentUser((CUser *)this);
  UHHeapFree(this + 15);
  v3 = this[17];
  if ( v3 )
  {
    NtClose(v3);
    this[17] = 0LL;
  }
  v4 = this[18];
  if ( v4 )
  {
    NtClose(v4);
    this[18] = 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl)
    && this[21] )
  {
    UHHeapFree(this + 21);
  }
  if ( this[64] )
    UHHeapFree(this + 64);
  v5 = this[28];
  if ( v5 )
  {
    HeapFree(this[1], 0, v5);
    this[28] = 0LL;
  }
  v6 = this[30];
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 62);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          MemoryFree(v6);
      }
      else if ( LsaFreeReturnBuffer(v6) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v9);
      }
    }
    else
    {
      UHHeapFree(this + 30);
    }
    this[30] = 0LL;
  }
}
