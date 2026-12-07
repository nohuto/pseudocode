/*
 * XREFs of VidSchiBlockContextOnPendingFlips
 * Callers:
 *     VidSchiSubmitQueueCommandDirect
 * Callees:
 *     ?VidMmCheckPrimaryAllocationReferences@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_PRIMARIES_REFERENCES@@_N@Z
 *     McTemplateK0pp_EtwWriteTransfer
 */

bool __fastcall VidSchiBlockContextOnPendingFlips(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax

  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(v3 + 104);
  v5 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 24LL);
  if ( *(_BYTE *)(v4 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 200), 0, 0)
    || *(_DWORD *)(v5 + 3244)
    || *(_DWORD *)(a1 + 48)
    || (*(_DWORD *)(a1 + 64) & 8) != 0 )
  {
    return 0;
  }
  LOBYTE(a3) = *(_DWORD *)(v4 + 1832) == 0;
  v7 = VidMmCheckPrimaryAllocationReferences(
         *(const struct VIDMM_GLOBAL **)(*(_QWORD *)(v5 + 8) + 768LL),
         (const struct VIDMM_PRIMARIES_REFERENCES *)(a1 + 952),
         a3);
  if ( v7 == -1071775486 )
  {
    if ( !*(_BYTE *)(*(_QWORD *)(v4 + 40) + 2632LL) || *(_DWORD *)(v4 + 1832) )
    {
      return 1;
    }
    if ( (byte_140082241 & 1) != 0 )
    {
      v10 = *(_QWORD *)(v4 + 8);
      if ( !v10 )
      {
        v10 = v4;
      }
      McTemplateK0pp_EtwWriteTransfer(v8, &EventFrontBufferRenderingAllowed, v9, *(_QWORD *)(v5 + 16), v10);
    }
    ++*(_QWORD *)(v5 + 7080);
    return 0;
  }
  return v7 == -2147483643 && *(_DWORD *)(v5 + 860);
}
