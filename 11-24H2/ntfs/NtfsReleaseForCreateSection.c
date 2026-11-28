/*
 * XREFs of NtfsReleaseForCreateSection @ 0x140027BD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsScbForceSectionsClosed @ 0x1401A0BD0 (NtfsScbForceSectionsClosed.c)
 */

void __fastcall NtfsReleaseForCreateSection(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  struct _ERESOURCE *v3; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v1 + 16) )
  {
    if ( *(struct _KTHREAD **)(v1 + 520) == KeGetCurrentThread() )
    {
      v2 = *(_QWORD *)(v1 + 184);
      if ( *(_QWORD *)(v2 + 352) && (*(_DWORD *)(v2 + 4) & 1) == 0 )
        NtfsScbForceSectionsClosed(v1);
      *(_QWORD *)(v1 + 520) = 0LL;
      if ( *(_WORD *)v1 == 1794 )
        v3 = (struct _ERESOURCE *)(*(_QWORD *)(v1 + 104) + 64LL);
      else
        v3 = *(struct _ERESOURCE **)(v1 + 8);
      ExReleaseResourceLite(v3);
      if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
        FsRtlReleaseEofLock(v1 + 120, v1 + 160);
    }
    if ( *(_WORD *)v1 != 1794 )
      v1 = *(_QWORD *)(v1 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 112));
  }
}
