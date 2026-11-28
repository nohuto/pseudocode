/*
 * XREFs of NtfsOplockComplete @ 0x1402704C0
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1400D2C60 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x14000C25C (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _DWORD *Irp)
{
  unsigned int v2; // ebx
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // rsi
  struct _KEVENT *v8; // rsi
  _DWORD *v9; // rcx

  v2 = Irp[12];
  Context[4] |= 8u;
  v5 = *((_BYTE *)Context + 28);
  if ( v5 )
  {
    if ( v5 == 4 )
    {
      v9 = (_DWORD *)*((_QWORD *)Context + 25);
      if ( !v9 || (*v9 & 8) == 0 )
        goto LABEL_22;
      Context[1] |= 0x400u;
      v8 = (struct _KEVENT *)(v9 + 2);
    }
    else
    {
      if ( v5 != 18 )
        goto LABEL_22;
      v8 = (struct _KEVENT *)*((_QWORD *)Context + 26);
      Context[1] |= 0x400u;
    }
  }
  else
  {
    v6 = *((_QWORD *)Context + 25);
    if ( !v6 )
      goto LABEL_22;
    v7 = *(_QWORD *)(v6 + 56);
    if ( !v7 )
      goto LABEL_22;
    v8 = (struct _KEVENT *)(v7 + 8);
  }
  if ( v8 )
  {
    if ( NtfsStatusDebugFlags
      && v2
      && v2 != 294
      && v2 - 298 > 1
      && v2 < 0xFFFFFFED
      && v2 != -1073741608
      && v2 != -1073741802
      && v2 != -1073741807
      && v2 + 2147483643 > 1
      && v2 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 0x25008Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0, (v2 & 0x80000000) == 0);
    KeSetEvent(v8, 0, 0);
    return;
  }
LABEL_22:
  if ( v2 )
  {
    if ( NtfsStatusDebugFlags
      && (((v2 - 294) & 0xFFFFFFFA) != 0 || v2 == 295)
      && v2 < 0xFFFFFFED
      && v2 != -1073741608
      && v2 != -1073741802
      && v2 != -1073741807
      && v2 + 2147483643 > 1
      && v2 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 0x2500A2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v2, Irp != 0LL, (v2 & 0x80000000) == 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, (unsigned __int64)Irp, 0, 1);
  }
}
