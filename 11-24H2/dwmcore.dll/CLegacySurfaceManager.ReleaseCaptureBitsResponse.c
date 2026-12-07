/*
 * XREFs of ?ReleaseCaptureBitsResponse@CLegacySurfaceManager@@QEAA_NXZ
 * Callers:
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 *     ?AdvanceFrame@CGlobalSurfaceManager@@UEAAJ_N@Z
 *     ?SendResponse@CaptureBitsResponse@@UEAAJJ@Z
 * Callees:
 *     ?QueueResponse@CResponseItem@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CLegacySurfaceManager::ReleaseCaptureBitsResponse(CLegacySurfaceManager *this)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = 0;
  v3 = *((_QWORD *)this + 26);
  if ( v3 )
  {
    if ( *((_BYTE *)this + 220) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
      *((_BYTE *)this + 220) = 0;
    }
    CResponseItem::QueueResponse(*((CResponseItem **)this + 26));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 8LL))(*((_QWORD *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
    *((_DWORD *)this + 54) = 0;
    return 1;
  }
  return v2;
}
