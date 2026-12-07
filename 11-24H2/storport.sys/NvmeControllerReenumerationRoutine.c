/*
 * XREFs of NvmeControllerReenumerationRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeControllerGetChangedNamespaceListLog
 *     NvmeControllerIdentifyChangedNamespaces
 */

void __fastcall NvmeControllerReenumerationRoutine(PDEVICE_OBJECT DeviceObject, __int64 Context, __int64 a3)
{
  __int64 v4; // rax
  signed __int8 v5; // cf
  _DWORD *v6; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v7; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( Context )
  {
    v8 = 0;
    if ( *(_DWORD *)Context == 1314276178 )
    {
      v4 = *(_QWORD *)(Context + 1656);
      if ( !v4 || !*(_QWORD *)(v4 + 48) )
      {
        goto LABEL_14;
      }
      if ( (*(_QWORD *)(Context + 968) & 1) == 0
        || (*(_QWORD *)(Context + 968) & 2) != 0
        || (*(_QWORD *)(Context + 968) & 4) != 0
        || (*(_QWORD *)(Context + 968) & 8) != 0
        || (*(_QWORD *)(Context + 968) & 0x10) != 0
        || *(_QWORD *)(Context + 1288) && **(_DWORD **)(Context + 1288) )
      {
        ++*(_DWORD *)(*(_QWORD *)(Context + 1656) + 4LL);
      }
      else
      {
        v5 = _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)(Context + 1656) + 28LL), 1u);
        v6 = *(_DWORD **)(Context + 1656);
        if ( v5 )
        {
          v6[7] |= 8u;
LABEL_14:
          v7 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(Context + 552);
LABEL_15:
          ExReleaseRundownProtectionCacheAware(v7);
          return;
        }
        ++*v6;
        *(_QWORD *)(*(_QWORD *)(Context + 1656) + 32LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        if ( (int)NvmeControllerIdentifyChangedNamespaces(
                    (_SLIST_HEADER *)Context,
                    *(_QWORD *)(*(_QWORD *)(Context + 1656) + 48LL),
                    &v8) >= 0 )
        {
          if ( v8 )
          {
            ++*(_DWORD *)(*(_QWORD *)(Context + 1656) + 12LL);
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(Context + 128) + 32LL), BusRelations);
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(Context + 1656) + 28LL) |= 0x20u;
        }
        _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)(Context + 1656) + 28LL), 1u);
      }
      _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)(Context + 1656) + 28LL), 0);
      _interlockedbittestandreset((volatile signed __int32 *)(Context + 1072), 2u);
      *(_DWORD *)(*(_QWORD *)(Context + 1656) + 28LL) &= ~0x100u;
      if ( _interlockedbittestandreset((volatile signed __int32 *)(Context + 1072), 1u)
        && !_interlockedbittestandset((volatile signed __int32 *)(Context + 1072), 2u)
        && (int)NvmeControllerGetChangedNamespaceListLog((_SLIST_HEADER *)Context, Context, a3) < 0 )
      {
        ++*(_DWORD *)(*(_QWORD *)(Context + 1656) + 8LL);
        _interlockedbittestandreset((volatile signed __int32 *)(Context + 1072), 2u);
      }
      v7 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(Context + 552);
      goto LABEL_15;
    }
  }
}
