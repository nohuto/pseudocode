/*
 * XREFs of NtfsCheckShareAccess
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsFsdCreate
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsReCheckShareAccess
 * Callees:
 *     McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer
 *     McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwdddddd_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSyncLinkShareAccessInternal
 */

__int64 __fastcall NtfsCheckShareAccess(
        ACCESS_MASK a1,
        int a2,
        _FILE_OBJECT *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        ULONG a7)
{
  int v7; // edi
  _LINK_SHARE_ACCESS *LinkShareAccess; // r13
  int v9; // eax
  int IoShareAccessFlags; // r14d
  _SHARE_ACCESS *v11; // r12
  unsigned __int32 v12; // ebp
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // r11
  __int64 v18; // rdi
  unsigned __int16 v19; // r8
  __int64 v20; // rax
  unsigned int v21; // ecx
  char v23; // [rsp+120h] [rbp+8h]
  char v24; // [rsp+128h] [rbp+10h]

  v24 = a2;
  v23 = a1;
  v7 = a2;
  LinkShareAccess = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( !a6 )
    {
      if ( a5 )
      {
        if ( *(_WORD *)(a5 + 264)
          || (v9 = *(_DWORD *)(a5 + 256), v9 != 128) && (v9 || (*(_DWORD *)(a5 + 200) & 0x10) == 0) )
        {
          if ( *(_DWORD *)(a5 + 256) != 160 )
          {
            goto LABEL_9;
          }
        }
      }
      else if ( (a4 & 8) == 0 )
      {
LABEL_9:
        IoShareAccessFlags = a7;
        goto LABEL_10;
      }
      a1 &= ~0x10000u;
      v7 = a2 | 4;
      v23 = a1;
      v24 = a2 | 4;
      goto LABEL_9;
    }
  }
  else if ( !a6 )
  {
    goto LABEL_9;
  }
  LinkShareAccess = (_LINK_SHARE_ACCESS *)(a6 + 36);
  if ( a5 )
  {
    if ( !*(_WORD *)(a5 + 264) )
    {
      v13 = *(_DWORD *)(a5 + 256);
      if ( v13 == 128 || !v13 && (*(_DWORD *)(a5 + 200) & 0x10) != 0 )
      {
        goto LABEL_9;
      }
    }
    if ( *(_DWORD *)(a5 + 256) == 160 )
    {
      goto LABEL_9;
    }
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_9;
  }
  IoShareAccessFlags = a7 | 0x80;
  if ( (a4 & 4) == 0 )
  {
    IoShareAccessFlags = a7 | 0xC0;
  }
LABEL_10:
  v11 = (_SHARE_ACCESS *)(a5 + 228);
  if ( !a5 )
  {
    v11 = 0LL;
  }
  v12 = IoCheckLinkShareAccess(a1, v7, a3, v11, LinkShareAccess, IoShareAccessFlags);
  if ( v12 == -1073741757 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
        {
          v17 = *(_QWORD *)(a5 + 192);
          v18 = *(_QWORD *)(v17 + 248);
          v19 = *(_WORD *)(v18 + 6);
          if ( v19 > 0x40u || (v19 & 1) != 0 )
          {
            v19 = 0;
          }
          v20 = *(_QWORD *)(a6 + 192);
          v21 = *(unsigned __int8 *)(v20 + 64);
          McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer(
            v21 >> 1,
            *(unsigned __int16 *)(a5 + 264) >> 1,
            (__int64)KeGetCurrentThread(),
            v17,
            *(_WORD *)(v17 + 7872) >> 1,
            *(_QWORD *)(v17 + 7880),
            v19 >> 1,
            v18 + 32,
            *(_QWORD *)(a5 + 184),
            *(_QWORD *)(*(_QWORD *)(a5 + 184) + 8LL),
            *(_DWORD *)(a5 + 256),
            *(_WORD *)(a5 + 264) >> 1,
            *(_QWORD *)(a5 + 272),
            v21 >> 1,
            v20 + 66,
            v23,
            v24,
            IoShareAccessFlags,
            v11->OpenCount,
            v11->Readers,
            v11->Writers,
            v11->Deleters,
            v11->SharedRead,
            v11->SharedWrite,
            v11->SharedDelete,
            LinkShareAccess->OpenCount,
            LinkShareAccess->Deleters,
            LinkShareAccess->SharedDelete);
        }
      }
      else if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v14 = *(_QWORD *)(a5 + 192);
        v15 = *(_QWORD *)(v14 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( v16 > 0x40u || (v16 & 1) != 0 )
        {
          v16 = 0;
        }
        McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer(
          *(unsigned __int16 *)(a5 + 264) >> 1,
          v16 >> 1,
          (__int64)KeGetCurrentThread(),
          v14,
          *(_WORD *)(v14 + 7872) >> 1,
          *(_QWORD *)(v14 + 7880),
          v16 >> 1,
          v15 + 32,
          *(_QWORD *)(a5 + 184),
          *(_QWORD *)(*(_QWORD *)(a5 + 184) + 8LL),
          *(_DWORD *)(a5 + 256),
          *(_WORD *)(a5 + 264) >> 1,
          *(_QWORD *)(a5 + 272),
          v23,
          v7,
          IoShareAccessFlags,
          v11->OpenCount,
          v11->Readers,
          v11->Writers,
          v11->Deleters,
          v11->SharedRead,
          v11->SharedWrite,
          v11->SharedDelete);
      }
    }
    else if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
    {
      McTemplateU0ppwwpiwdddddd_EtwWriteTransfer(
        *(unsigned __int8 *)(*(_QWORD *)(a6 + 192) + 64LL) >> 1,
        *(_QWORD *)(a6 + 192) + 66LL,
        KeGetCurrentThread());
    }
  }
  if ( LinkShareAccess
    && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u
    && (IoShareAccessFlags & 1) != 0 )
  {
    NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0);
  }
  if ( NtfsStatusDebugFlags
    && v12
    && v12 != 294
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741802
    && v12 + 2147483643 > 1
    && v12 != -1073741807
    && v12 != 259
    && v12 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0xA67C4u);
  }
  return v12;
}
