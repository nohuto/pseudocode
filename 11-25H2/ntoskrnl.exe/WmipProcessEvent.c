/*
 * XREFs of WmipProcessEvent
 * Callers:
 *     WmipEventNotification
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipSendGuidUpdateNotifications
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     WmipDereferenceEvent
 *     WmipFindGEByGuid
 *     WmipIncludeStaticNames
 *     WmipUnreferenceEntry
 *     WmipWriteWnodeToObject
 */

__int64 __fastcall WmipProcessEvent(unsigned int *P, char a2, char a3)
{
  char v3; // bp
  unsigned int *v4; // rsi
  unsigned int *v5; // rdi
  unsigned int *v6; // rbx
  volatile signed __int64 *GEByGuid; // r13
  unsigned int v8; // r15d
  volatile signed __int64 *v9; // r12
  __int64 v10; // rbp
  char *v12; // rax
  char *v16; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = P;
  if ( (P[11] & 0x2000) == 0 )
  {
    v5 = 0LL;
    v6 = P;
    v16 = 0LL;
LABEL_3:
    if ( (v6[11] & 0x80u) != 0 )
    {
      v6 = WmipIncludeStaticNames(v6, *v6);
    }
    GEByGuid = WmipFindGEByGuid((_QWORD *)v6 + 3, 1);
    if ( GEByGuid )
    {
      v8 = 0;
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      v9 = (volatile signed __int64 *)*((_QWORD *)GEByGuid + 5);
      if ( v9 != GEByGuid + 5 )
      {
        do
        {
          v10 = (__int64)(v9 - 5);
          v9 = (volatile signed __int64 *)*v9;
          if ( ObReferenceObjectSafe((PVOID)v10) )
          {
            if ( (*(_DWORD *)(v10 + 164) & 2) != 0 )
            {
              if ( *(_QWORD *)(v10 + 72) )
              {
                guard_dispatch_icall_no_overrides((__int64)v6, *(_QWORD *)(v10 + 80));
              }
            }
            else if ( (int)WmipWriteWnodeToObject(v10, v6, a2) < 0 )
            {
              v8 = -1073741823;
            }
            ObfDereferenceObject((PVOID)v10);
          }
        }
        while ( v9 != GEByGuid + 5 );
        v5 = (unsigned int *)v16;
        v4 = P;
        v3 = a3;
      }
      KeReleaseMutex(&WmipSMMutex, 0);
      WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, GEByGuid);
    }
    else
    {
      v8 = -1073741163;
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( v6 != v4 && v6 != v5 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    return v8;
  }
  v12 = WmipDereferenceEvent((__int64)P);
  v16 = v12;
  v5 = (unsigned int *)v12;
  if ( v12 )
  {
    v6 = (unsigned int *)v12;
    goto LABEL_3;
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return 3221225473LL;
}
