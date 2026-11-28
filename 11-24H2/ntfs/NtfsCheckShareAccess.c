/*
 * XREFs of NtfsCheckShareAccess @ 0x1401B4240
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1401659DC (NtfsCheckFileForDelete.c)
 *     NtfsOpenAttributeCheck @ 0x1401805B0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x140180DD0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1401B47F0 (NtfsFsdCreate.c)
 *     NtfsReCheckShareAccess @ 0x140251880 (NtfsReCheckShareAccess.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwdddddd_EtwWriteTransfer @ 0x1400313D4 (McTemplateU0ppwwpiwdddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer @ 0x140045DE8 (McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer @ 0x140046274 (McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1402117C0 (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsCheckShareAccess(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // edi
  _DWORD *v8; // r13
  int v9; // eax
  int v10; // r14d
  _DWORD *v11; // r12
  unsigned int v12; // ebp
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
  v8 = 0LL;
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
            goto LABEL_9;
        }
      }
      else if ( (a4 & 8) == 0 )
      {
LABEL_9:
        v10 = a7;
        goto LABEL_10;
      }
      LODWORD(a1) = a1 & 0xFFFEFFFF;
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
  v8 = (_DWORD *)(a6 + 36);
  if ( a5 )
  {
    if ( !*(_WORD *)(a5 + 264) )
    {
      v13 = *(_DWORD *)(a5 + 256);
      if ( v13 == 128 || !v13 && (*(_DWORD *)(a5 + 200) & 0x10) != 0 )
        goto LABEL_9;
    }
    if ( *(_DWORD *)(a5 + 256) == 160 )
      goto LABEL_9;
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_9;
  }
  v10 = a7 | 0x80;
  if ( (a4 & 4) == 0 )
    v10 = a7 | 0xC0;
LABEL_10:
  v11 = (_DWORD *)(a5 + 228);
  if ( !a5 )
    v11 = 0LL;
  v12 = IoCheckLinkShareAccess(a1, v7, a3, v11, v8, v10);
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
            v19 = 0;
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
            v10,
            *v11,
            v11[1],
            v11[2],
            v11[3],
            v11[4],
            v11[5],
            v11[6],
            *v8,
            v8[1],
            v8[2]);
        }
      }
      else if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v14 = *(_QWORD *)(a5 + 192);
        v15 = *(_QWORD *)(v14 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( v16 > 0x40u || (v16 & 1) != 0 )
          v16 = 0;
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
          v10,
          *v11,
          v11[1],
          v11[2],
          v11[3],
          v11[4],
          v11[5],
          v11[6]);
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
  if ( v8 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u && (v10 & 1) != 0 )
    NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0LL);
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
