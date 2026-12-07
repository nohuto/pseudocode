/*
 * XREFs of ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?CreateResourceManager@ExecutionModel@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@PEAPEAVResourceManager@1@@Z
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpActivityHostAllocateModuleState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerAllocateState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerCreateClientContext@@YAJPEAU_RM_CPU_SET_MANAGER@@KPEAPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 */

__int64 __fastcall RmpAllocateAllModuleState(PTP_WORK *a1, struct _RM_SERVICE_GLOBALS *a2)
{
  unsigned int v4; // ebx
  int ModuleState; // r8d
  DWORD CurrentProcessId; // eax
  NTSTATUS v7; // eax
  struct ExecutionModel::ResourceManager **v8; // r9
  NTSTATUS v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  DWORD cbSid; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  ModuleState = RmpActivityHostAllocateModuleState(a2);
  if ( ModuleState >= 0 )
  {
    ModuleState = RmpCpuSetManagerAllocateState(a2);
    if ( ModuleState >= 0 )
    {
      ModuleState = RmpEnforcerContextAllocateState((struct ModernResourceEnforcer *)a1, a2);
      if ( ModuleState >= 0 )
      {
        CurrentProcessId = GetCurrentProcessId();
        ModuleState = RmpCpuSetManagerCreateClientContext(
                        (struct _RM_CPU_SET_MANAGER *)(*((_QWORD *)a2 + 262) + 680LL),
                        CurrentProcessId,
                        (struct _RM_CPU_SET_CLIENT_CONTEXT **)a2 + 267);
        if ( ModuleState >= 0 )
        {
          ModuleState = TpAllocWork(
                          (PTP_WORK *)a2 + 270,
                          (PTP_WORK_CALLBACK)RmpGameModePolicyWorker,
                          (char *)a2 + 2096,
                          0LL);
        }
        if ( ModuleState >= 0 )
        {
          *(&ObjectAttributes.Length + 1) = 0;
          *(&ObjectAttributes.Attributes + 1) = 0;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\MemoryPartition0");
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          ModuleState = NtOpenPartition((PHANDLE)a2 + 45, 1u, &ObjectAttributes);
          if ( ModuleState >= 0 )
          {
            ModuleState = HampManagerAllocateState((struct _RM_SERVICE_GLOBALS *)((char *)a2 + 2248));
            if ( ModuleState >= 0 )
            {
              v7 = TpAllocTimer(
                     (PTP_TIMER *)a2 + 70,
                     (PTP_TIMER_CALLBACK)RmpTelemetryTimerCallback,
                     a2,
                     (PTP_CALLBACK_ENVIRON)((char *)a2 + 3224));
              ModuleState = 0;
              if ( v7 < 0 )
              {
                ModuleState = v7;
              }
              if ( ModuleState >= 0 )
              {
                cbSid = 68;
                if ( CreateWellKnownSid(WinNullSid, 0LL, (char *)a2 + 3460, &cbSid) )
                {
                  if ( !a1 )
                  {
                    goto LABEL_18;
                  }
                  v9 = TpAllocWork(
                         a1 + 33,
                         (PTP_WORK_CALLBACK)ModernResourceEnforcer::NotificationWorkCallback,
                         a1,
                         (PTP_CALLBACK_ENVIRON)((char *)a2 + 3224));
                  ModuleState = 0;
                  if ( v9 < 0 )
                  {
                    ModuleState = v9;
                  }
                  if ( ModuleState >= 0 )
                  {
LABEL_18:
                    if ( (int)ExecutionModel::CreateResourceManager(
                                (IUnknownVtbl *)a2,
                                (struct IUnknown **)a1,
                                (struct _RM_SERVICE_GLOBALS *)((char *)a2 + 3536),
                                v8) < 0 )
                    {
                      return (unsigned int)-1073741823;
                    }
                    return v4;
                  }
                }
                else
                {
                  return (unsigned int)-1073741823;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ModuleState;
}
