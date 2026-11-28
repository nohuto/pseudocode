/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180037F1C
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18012EB30 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x18013A990 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x18018890C (--$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAE.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180228D48 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // ebp
  CFSIconOverlayManager *v7; // r12
  int *v8; // rax
  int v9; // r14d
  int v10; // ebx
  int v11; // edi
  _DWORD *ItemPtr; // rbx
  int v14; // ebp
  int v15; // eax
  CFSIconOverlayManager *v16; // rcx
  int ImageIndex; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // eax
  char *v21; // [rsp+20h] [rbp-D8h]
  int v22; // [rsp+30h] [rbp-C8h]
  unsigned int v23; // [rsp+34h] [rbp-C4h]
  int v24; // [rsp+38h] [rbp-C0h] BYREF
  int v25; // [rsp+3Ch] [rbp-BCh]
  const unsigned __int16 *v26; // [rsp+40h] [rbp-B8h]
  char v27; // [rsp+48h] [rbp-B0h] BYREF
  _WORD v28[40]; // [rsp+60h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v25 = a4;
  v23 = a3;
  v26 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    v21 = &v27;
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Start, a3, 1LL);
  }
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
    AcquireSRWLockShared((PSRWLOCK)v7 + 3);
    v8 = (int *)*((_QWORD *)v7 + 2);
    v9 = 0;
    if ( v8 )
      v10 = *v8;
    else
      v10 = 0;
    v22 = v10;
    ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
    v11 = -2147467259;
    while ( 1 )
    {
      if ( v11 >= 0 || v9 >= v10 )
        goto LABEL_15;
      AcquireSRWLockShared((PSRWLOCK)v7 + 3);
      ItemPtr = DSA_GetItemPtr(*((HDSA *)v7 + 2), v9);
      ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
      if ( ItemPtr )
      {
        if ( ItemPtr[9] < v6 )
        {
          this = *(CFSIconOverlayManager **)ItemPtr;
          if ( *(_QWORD *)ItemPtr )
          {
            if ( !(*(unsigned int (__fastcall **)(CFSIconOverlayManager *, const unsigned __int16 *, _QWORD))(*(_QWORD *)this + 24LL))(
                    this,
                    v26,
                    v23) )
              break;
          }
        }
      }
LABEL_13:
      v10 = v22;
      ++v9;
    }
    v14 = v9 + 5;
    v24 = v9 + 5;
    if ( a6 == 2 )
      v15 = ItemPtr[7];
    else
      v15 = ItemPtr[8];
    *a5 = v15;
    if ( v15 != -1 )
    {
LABEL_22:
      v11 = -2147467259;
      v6 = v25;
      if ( *a5 != -1 )
        v11 = 0;
      goto LABEL_13;
    }
    AcquireSRWLockExclusive((PSRWLOCK)v7 + 3);
    ImageIndex = ItemPtr[7];
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v16, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 7) = 0LL;
LABEL_43:
        ReleaseSRWLockExclusive((PSRWLOCK)v7 + 3);
        goto LABEL_22;
      }
      ItemPtr[7] = ImageIndex;
    }
    v18 = 0LL;
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( ItemPtr[8] == -1 )
        {
          if ( v14 < 15 )
          {
            while ( 1 )
            {
              if ( v18 >= 6 )
              {
                ItemPtr[8] = v14;
                goto LABEL_37;
              }
              v19 = Global_WindowsStorage_Untyped_rgshil();
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v19 + 8 * v18) + 40LL))(
                     *(_QWORD *)(v19 + 8 * v18),
                     (unsigned int)ItemPtr[7],
                     (unsigned int)v14) < 0 )
                break;
              ++v18;
            }
            if ( v18 > 0 )
              MicrosoftTelemetryAssertTriggeredNoArgs();
          }
LABEL_37:
          if ( ItemPtr[8] == -1 )
          {
            v28[0] = 0;
            v20 = SHStringFromGUIDW(ItemPtr + 2, v28, 39LL);
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x36E,
                (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)v20,
                (int)v21);
            CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(v28, &v24);
          }
        }
        ImageIndex = ItemPtr[8];
      }
      *a5 = ImageIndex;
    }
    goto LABEL_43;
  }
  v11 = -2147024809;
LABEL_15:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Stop, a3, 1LL);
  return (unsigned int)v11;
}
