/*
 * XREFs of NtDCompositionGetBatchId
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtDCompositionGetBatchId(__int64 a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // r13
  __int64 v4; // rsi
  int v5; // r12d
  __int64 v6; // r15
  int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  _ERESOURCE *v11; // rbx
  RTL_GENERIC_TABLE *v12; // rcx
  _QWORD *v13; // rax
  _ERESOURCE *v14; // rdi
  void (__fastcall *v15)(DirectComposition::CApplicationChannel *__hidden); // rax
  struct DirectComposition::CrossChannelVisualData *v16; // rbx
  char v18; // al
  _ERESOURCE *v19; // rbx
  _DWORD Buffer[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+28h] [rbp-30h]
  int v22; // [rsp+60h] [rbp+8h]

  v22 = a1;
  v3 = a3;
  v4 = 0LL;
  v5 = 0;
  if ( a3 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0LL;
    v9 = 0LL;
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
    if ( CurrentProcessWin32Process )
    {
      if ( !*CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process = 0LL;
      }
      if ( CurrentProcessWin32Process )
      {
        v9 = CurrentProcessWin32Process[32];
      }
    }
    if ( v9 )
    {
      v11 = *(_ERESOURCE **)(v9 + 8);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v11, 1u);
      v12 = *(RTL_GENERIC_TABLE **)v9;
      v8 = 0LL;
      Buffer[0] = v22;
      Buffer[1] = 0;
      v21 = 0LL;
      v13 = RtlLookupElementGenericTable(v12, Buffer);
      if ( v13 )
      {
        v8 = v13[1];
      }
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      }
      else
      {
        v7 = -1073741790;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 8));
      KeLeaveCriticalRegion();
    }
    else
    {
      v7 = -1073741823;
    }
    if ( v8 )
    {
      v14 = *(_ERESOURCE **)(v8 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v14, 1u);
      v6 = v8;
    }
    if ( v7 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6) == 1 )
      {
        v4 = v6;
      }
      else
      {
        v7 = -1073741811;
        (**(void (__fastcall ***)(__int64))v6)(v6);
      }
      if ( v7 >= 0 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 408), 0);
        *(_BYTE *)(v4 + 416) = 0;
        if ( a2 == 2 )
        {
          v5 = *(_DWORD *)(v4 + 436);
        }
        else if ( a2 )
        {
          if ( a2 == 1 )
          {
            v5 = *(_DWORD *)(v4 + 432);
          }
        }
        else
        {
          v5 = *(_DWORD *)(v4 + 428);
        }
        ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 408), 0);
        v15 = **(void (__fastcall ***)(DirectComposition::CApplicationChannel *__hidden))v4;
        if ( v15 == DirectComposition::CApplicationChannel::UnlockAndUnreference )
        {
          v16 = *(struct DirectComposition::CrossChannelVisualData **)(v4 + 440);
          if ( v16 )
          {
            v18 = *(_BYTE *)(v4 + 264);
            if ( (v18 & 4) == 0 )
            {
              *(_BYTE *)(v4 + 264) = v18 | 4;
              do
              {
                *(_QWORD *)(v4 + 440) = 0LL;
                DirectComposition::CChannel::Unlock((PERESOURCE *)v4);
                DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
                  *(struct DirectComposition::CConnection **)(v4 + 40),
                  v16);
                v19 = *(_ERESOURCE **)(v4 + 32);
                KeEnterCriticalRegion();
                ExAcquireResourceExclusiveLite(v19, 1u);
                v16 = *(struct DirectComposition::CrossChannelVisualData **)(v4 + 440);
              }
              while ( v16 );
              *(_BYTE *)(v4 + 264) &= ~4u;
            }
          }
          DirectComposition::CChannel::Unlock((PERESOURCE *)v4);
          DirectComposition::CChannel::Release((DirectComposition::CChannel *)v4);
        }
        else
        {
          v15((DirectComposition::CApplicationChannel *)v4);
        }
        if ( (unsigned __int64)v3 >= MmUserProbeAddress )
        {
          v3 = (_DWORD *)MmUserProbeAddress;
        }
        *v3 = v5;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
