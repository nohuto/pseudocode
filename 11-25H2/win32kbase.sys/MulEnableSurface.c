/*
 * XREFs of ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     EngCreateClip
 *     EngCreateDeviceSurface
 *     EngDeleteClip
 *     EngDeleteSurface
 *     EngLockSurface
 *     EngModifySurface
 *     EngUnlockSurface
 */

HSURF __fastcall MulEnableSurface(DHSURF dhsurf)
{
  ULONG v2; // r8d
  HSURF DeviceSurface; // rax
  HSURF v4; // rdi
  FLONG v5; // r8d
  HDEV v6; // rdx
  SURFOBJ *v7; // rax
  CLIPOBJ *Clip; // rax
  CLIPOBJ *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  SIZEL sizl; // [rsp+40h] [rbp-88h]
  _BYTE v19[96]; // [rsp+50h] [rbp-78h] BYREF

  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v19);
  v2 = *((_DWORD *)dhsurf + 16);
  sizl.cx = *((_DWORD *)dhsurf + 20) - *((_DWORD *)dhsurf + 18);
  sizl.cy = *((_DWORD *)dhsurf + 21) - *((_DWORD *)dhsurf + 19);
  *((_DWORD *)dhsurf + 17) = 230891;
  DeviceSurface = EngCreateDeviceSurface(dhsurf, sizl, v2);
  v4 = DeviceSurface;
  if ( DeviceSurface
    && (v5 = *((_DWORD *)dhsurf + 17),
        v6 = (HDEV)*((_QWORD *)dhsurf + 4),
        *((_QWORD *)dhsurf + 3) = DeviceSurface,
        EngModifySurface(DeviceSurface, v6, v5, 3u, dhsurf, 0LL, 0, 0LL))
    && (v7 = EngLockSurface(v4), (*((_QWORD *)dhsurf + 6) = v7) != 0LL)
    && (Clip = EngCreateClip(), (v9 = Clip) != 0LL) )
  {
    Clip->rclBounds = *(RECTL *)(dhsurf + 18);
    RGNOBJ::vSet((RGNOBJ *)&Clip[2].rclBounds.top, &Clip->rclBounds);
    v12 = *(_QWORD **)dhsurf;
    *((_QWORD *)dhsurf + 7) = v9;
    while ( v12 )
    {
      v13 = v12[6];
      if ( (*(_DWORD *)(v13 + 1808) & 0x8000000) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v13 + 2544) + 144LL) = v4;
      }
      v12 = (_QWORD *)*v12;
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
      (ThreadRestrictNewHandlesRegion *)v19,
      0LL,
      v10,
      v11);
    return v4;
  }
  else
  {
    EngDeleteClip(*((CLIPOBJ **)dhsurf + 7));
    EngUnlockSurface(*((SURFOBJ **)dhsurf + 6));
    EngDeleteSurface(*((HSURF *)dhsurf + 3));
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
      (ThreadRestrictNewHandlesRegion *)v19,
      v15,
      v16,
      v17);
    return 0LL;
  }
}
