/*
 * XREFs of ?Revoke@ExternalResourceSet@ExecutionModel@@QEAAX_N@Z
 * Callers:
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RevokeResourceList@BaseResourceSet@ExecutionModel@@AEAAXPEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 *     ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?QueueMessage@ExternalResourceSet@ExecutionModel@@AEAAXW4Enum@ExternalResourceNotificationType@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ExecutionModel::ExternalResourceSet::Revoke(ExecutionModel::ExternalResourceSet *this, char a2)
{
  int v2; // eax
  unsigned int v4; // ecx
  __int64 v5; // rax
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 321);
  if ( (v2 & 1) == 0 )
  {
    *((_DWORD *)this + 321) = v2 | 1;
    v4 = *((_DWORD *)this + 338) & 0xFFFFFFFD ^ ((unsigned __int8)*((_DWORD *)this + 338) | (unsigned __int8)(2 * a2)) & 2;
    *((_DWORD *)this + 338) = v4;
    if ( (v4 & 8) == 0 )
    {
      v5 = *(_QWORD *)this;
      *((_DWORD *)this + 338) = v4 | 8;
      DueTime.QuadPart = -100000000LL;
      (*(void (__fastcall **)(ExecutionModel::ExternalResourceSet *))(v5 + 8))(this);
      TpSetTimer(*((PTP_TIMER *)this + 168), &DueTime, 0, 0x3E8u);
      ExecutionModel::ExternalResourceSet::QueueMessage((HANDLE *)this, 1);
    }
  }
}
