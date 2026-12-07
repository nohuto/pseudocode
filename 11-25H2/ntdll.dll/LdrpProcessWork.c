/*
 * XREFs of LdrpProcessWork
 * Callers:
 *     LdrpDrainWorkQueue
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpWorkCallback
 *     TppWorkpExecuteCallback
 * Callees:
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpMapDllFullPath
 *     LdrpMapDllPatchImage
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 *     LdrpReportError
 *     LdrpSnapModule
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     ZwSetEvent
 */

void __fastcall LdrpProcessWork(__int64 a1, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  int v12; // eax
  bool v13; // bl

  if ( **(int **)(a1 + 40) < 0 )
  {
    goto LABEL_22;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 152) + 56LL) )
  {
    v7 = LdrpSnapModule(a1);
  }
  else
  {
    if ( *(_DWORD *)(v4 + 268) == 9 )
    {
      v6 = LdrpMapDllPatchImage(a1);
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 32);
      if ( (v5 & 0x100000) != 0 )
      {
        v6 = LdrpMapDllRetry(a1);
      }
      else if ( (v5 & 0x200) != 0 )
      {
        v6 = LdrpMapDllFullPath(a1);
      }
      else
      {
        v6 = LdrpMapDllSearchPath((UNICODE_STRING *)a1);
      }
    }
    v7 = v6;
    if ( v6 >= 0 || v6 == -1073741267 )
    {
      goto LABEL_22;
    }
    v8 = *(_QWORD *)(a1 + 48);
    v9 = v8 + 72;
    if ( !v8 )
    {
      v9 = 0LL;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrmap.c",
      2148LL,
      "LdrpProcessWork",
      0,
      "Unable to load DLL: \"%wZ\", Parent Module: \"%wZ\", Status: 0x%x\n",
      a1,
      v9,
      v7);
    if ( v7 == -1073741515 )
    {
      LdrpLogError(-1073741515, 25, 0, a1);
      LdrpLogDeprecatedDllEtwEvent((unsigned __int16 *)a1);
      v10 = *(_QWORD *)(a1 + 48);
      v11 = (unsigned __int16 *)(v10 + 72);
      if ( !v10 )
      {
        v11 = 0LL;
      }
      LdrpLogLoadFailureEtwEvent((unsigned __int16 *)a1, v11, -1073741515, &LoadFailure, 0);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 104LL) & 0x20) != 0 )
      {
        LdrpReportError((__int128 *)a1, 0LL, -1073741515);
      }
    }
  }
  if ( v7 < 0 )
  {
    **(_DWORD **)(a1 + 40) = v7;
  }
LABEL_22:
  if ( !a2 )
  {
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    v12 = --LdrpWorkInProgress;
    v13 = (__int64 *)LdrpWorkQueue == &LdrpWorkQueue && v12 == 1;
    RtlLeaveCriticalSection(&LdrpWorkQueueLock);
    if ( v13 )
    {
      ZwSetEvent(LdrpWorkCompleteEvent, 0LL);
    }
  }
}
