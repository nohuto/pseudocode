/*
 * XREFs of NtfsPostProcessEncryptedCreate @ 0x1401B3980
 * Callers:
 *     NtfsFsdCreate @ 0x1401B47F0 (NtfsFsdCreate.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsIsLinkDeleteable @ 0x1401A1D10 (NtfsIsLinkDeleteable.c)
 */

void __fastcall NtfsPostProcessEncryptedCreate(__int64 a1, __int64 a2, int a3, int a4)
{
  char v4; // r14
  __int64 v5; // rsi
  char v8; // al
  __int64 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbp
  int v12; // r12d
  __int64 v13; // r8
  bool v14; // zf
  int v15; // eax
  unsigned int *v16; // rsi
  _BYTE v17[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  bool v19; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v4 = a3;
  v5 = *(_QWORD *)(a2 + 24);
  v8 = 1;
  v9 = (__int64 *)(v5 + 184);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 32);
    v11 = *v9;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  if ( !a4 )
    goto LABEL_5;
  v12 = a3 & 5;
  if ( (a3 & 5) != 0 || (a3 & 0x10002) == 0x10002 )
  {
    NtfsAcquireExclusiveFcb(a1, *v9, v5, 0);
    if ( (*(_DWORD *)(v5 + 512) & 0x1010000) == 0 )
    {
      v13 = *(_QWORD *)(v10 + 72);
      v14 = (*(_DWORD *)(v5 + 200) & 0x10000000) == 0;
      v18 = v13;
      if ( v14 )
      {
        if ( v13 )
        {
          if ( v12 == 0 && (*(_BYTE *)(v10 + 4) & 2) == 0 )
          {
            SetFlagInterlocked((unsigned int *)(v5 + 200), 2u);
          }
          else
          {
            v15 = *(_DWORD *)(v13 + 4);
            v16 = (unsigned int *)(v13 + 4);
            v19 = 0;
            v17[0] = 0;
            if ( (v15 & 1) != 0
              || (*(_BYTE *)(*(_QWORD *)(v13 + 192) + 65LL) & 3) != 0
              && (*(_DWORD *)(*(_QWORD *)(v13 + 48) + 4LL) & 0x20) != 0
              || !NtfsIsLinkDeleteable(a1, *v9, (__int64)v17, &v19) )
            {
              goto LABEL_14;
            }
            SetFlagInterlocked(v16, 1u);
            --*(_WORD *)(*v9 + 188);
            if ( (*(_BYTE *)(*(_QWORD *)(v18 + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*v9 + 4) |= 0x20u;
            if ( *(_QWORD *)(a1 + 392) )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*v9 + 328) + 136LL), 1u);
              --*(_DWORD *)(*(_QWORD *)(*v9 + 328) + 20LL);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*v9 + 328) + 136LL));
            }
          }
          *(_BYTE *)(a2 + 73) = 1;
        }
      }
    }
LABEL_14:
    if ( v12 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
      *(_DWORD *)(v11 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v11, 0);
    }
    NtfsReleaseFcbEx(a1, *v9, 0);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v8 = 0;
LABEL_5:
    if ( (v4 & 5) != 0 )
    {
      if ( v11 && v8 )
      {
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        *(_DWORD *)(v11 + 4) &= ~0x10000u;
        KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
        NtfsReleaseFcbEx(a1, v11, 0);
      }
      else
      {
        KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      }
    }
    return;
  }
  if ( (a3 & 0x20002) == 0x20002 || (a3 & 8) != 0 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
}
