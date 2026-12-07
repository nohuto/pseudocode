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
  __int64 v5; // r9
  __int64 v6; // rdi
  unsigned int *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  GdiHandleManager *v11; // rdi
  unsigned int v12; // ebx
  struct OBJECT *EntryObject; // rsi
  unsigned int *v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]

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
          HANDLELOCK::HANDLELOCK((__int64)&v14, v2, 1LL, v5);
          if ( v15 )
          {
            v6 = v16;
            v7 = v14;
            if ( (*((_BYTE *)GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v16 + 5672), *v14) + 14) & 0x20) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8, v10);
            }
            v11 = *(GdiHandleManager **)(v6 + 5672);
            v12 = *v7;
            EntryObject = GdiHandleManager::GetEntryObject(v11, v12);
            *((_WORD *)EntryObject + 7) = *((_WORD *)GdiHandleManager::GetEntryObject(v11, v12) + 7) | 0x20;
            HANDLELOCK::vUnlock((HANDLELOCK *)&v14);
            *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL * (*(_QWORD *)(v3 + 24))++) = v2;
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
            return 1;
          }
          HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
        }
      }
    }
  }
  return 0;
}
