/*
 * XREFs of ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall ThreadRestrictNewHandlesRegion::Protect(struct _GRETHREAD *a1, void *a2)
{
  unsigned int v2; // ebp
  __int64 v3; // r14
  __int64 v5; // rdi
  unsigned int *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  GdiHandleManager *v9; // rdi
  unsigned int v10; // ebx
  struct OBJECT *EntryObject; // rsi
  unsigned int *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v2 = (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000;
  if ( a1 )
  {
    v3 = *((_QWORD *)a1 + 42);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 80) )
      {
        if ( ThreadRestrictNewHandlesRegion::InRegion(*((ThreadRestrictNewHandlesRegion **)a1 + 42), v2) )
        {
          return 1;
        }
        if ( ThreadRestrictNewHandlesRegion::MakeRoom((ThreadRestrictNewHandlesRegion *)v3) )
        {
          HANDLELOCK::HANDLELOCK((__int64)&v12, v2, 1);
          if ( v13 )
          {
            v5 = v14;
            v6 = v12;
            if ( (*((_BYTE *)GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v14 + 5672), *v12) + 14) & 0x20) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7);
            }
            v9 = *(GdiHandleManager **)(v5 + 5672);
            v10 = *v6;
            EntryObject = GdiHandleManager::GetEntryObject(v9, v10);
            *((_WORD *)EntryObject + 7) = *((_WORD *)GdiHandleManager::GetEntryObject(v9, v10) + 7) | 0x20;
            HANDLELOCK::vUnlock((HANDLELOCK *)&v12);
            *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL * (*(_QWORD *)(v3 + 24))++) = v2;
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v12);
            return 1;
          }
          HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v12);
        }
      }
    }
  }
  return 0;
}
