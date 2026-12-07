/*
 * XREFs of ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 * Callees:
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)IconCacheLogging::Provider(0LL) > 5u )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  }
  else
  {
    *(_OWORD *)(v3 + 8) = 0LL;
  }
  *(_DWORD *)v3 = 1;
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
