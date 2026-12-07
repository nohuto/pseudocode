/*
 * XREFs of ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callers:
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 * Callees:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?AddIntervalOneDxBltEventId@CLegacySurfaceManager@@QEAAJ_K@Z
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetHRGN@CRegion@@QEAAXQEAUHRGN__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxq_EventWriteTransfer
 *     McTemplateU0xxqNR2_EventWriteTransfer
 *     McTemplateU0xxxqNR3_EventWriteTransfer
 */

__int64 __fastcall CLegacySurfaceManager::ProcessToken(
        CLegacySurfaceManager *this,
        const struct _D3DKMT_PRESENTHISTORYTOKEN *a2,
        unsigned int *a3,
        bool *a4)
{
  unsigned __int32 v5; // esi
  const struct _D3DKMT_PRESENTHISTORYTOKEN *v6; // r14
  int v7; // ecx
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rax
  int v15; // r9d
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  signed __int32 v22; // eax
  _QWORD *v23; // rcx
  PVOID v24; // rax
  CGdiSpriteBitmap *v25; // rbx
  void *v26; // rdi
  HANDLE ProcessHeap; // rax
  _QWORD *v29; // rax
  CGdiSpriteBitmap *v30; // rbp
  __int64 v31; // rdi
  __int64 v32; // rbx
  signed __int32 LastError; // eax
  bool v34; // sf
  DWORD v35; // r9d
  HGDIOBJ ho; // [rsp+50h] [rbp-B8h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+60h] [rbp-A8h]
  LPVOID lpMem; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v40[18]; // [rsp+78h] [rbp-90h] BYREF

  v5 = 0;
  *a4 = 0;
  v6 = a2;
  v7 = *(_DWORD *)a2;
  lpMem = v40;
  v40[0] = 0;
  if ( v7 == 5 )
  {
    v23 = (_QWORD *)*((_QWORD *)this + 26);
    LOBYTE(a2) = 0;
    if ( v23 && v23[7] == *((_QWORD *)v6 + 2) && *((_BYTE *)this + 220) )
    {
      (*(void (__fastcall **)(_QWORD *, const struct _D3DKMT_PRESENTHISTORYTOKEN *, unsigned int *))(*v23 + 40LL))(
        v23,
        a2,
        a3);
      LOBYTE(a2) = 1;
      *((_BYTE *)this + 220) = 0;
    }
    *a4 = (char)a2;
  }
  else
  {
    v9 = (unsigned int)(v7 - 1);
    if ( !(_DWORD)v9 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
      {
        McTemplateU0xxqNR2_EventWriteTransfer(
          v9,
          (__int64)a2,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 3),
          *((_DWORD *)a2 + 14));
      }
      Buffer = *((_QWORD *)v6 + 2);
      v38 = 0LL;
      v24 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), &Buffer);
      if ( v24 )
      {
        v25 = (CGdiSpriteBitmap *)*((_QWORD *)v24 + 2);
        if ( v25 )
        {
          CRegion::AddRectangles(
            (struct FastRegion::Internal::CRgnData **)&lpMem,
            (const struct tagRECT *)((char *)v6 + 60),
            *((_DWORD *)v6 + 14));
          CGdiSpriteBitmap::AddDirtyRegion(v25, (const struct FastRegion::Internal::CRgnData **)&lpMem, 1);
        }
      }
      goto LABEL_31;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_44;
    }
    v11 = (unsigned int)(v10 - 1);
    if ( !(_DWORD)v11 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
      {
        McTemplateU0xxxqNR3_EventWriteTransfer(
          v11,
          (__int64)a2,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 3),
          *((_QWORD *)a2 + 4),
          *((_DWORD *)a2 + 10));
      }
      v12 = (_QWORD *)*((_QWORD *)this + 11);
      while ( v12 != (_QWORD *)((char *)this + 80) )
      {
        v13 = v12 - 20;
        v12 = (_QWORD *)v12[1];
        if ( v13[52] == *((_QWORD *)v6 + 3) )
        {
          if ( v13 )
          {
            CRegion::AddRectangles(
              (struct FastRegion::Internal::CRgnData **)&lpMem,
              (const struct tagRECT *)((char *)v6 + 44),
              *((_DWORD *)v6 + 10));
            v14 = *(int *)lpMem;
            if ( (_DWORD)v14 )
            {
              v15 = *((_DWORD *)lpMem + 2 * v14 + 1);
              v16 = -1;
              v17 = *((_DWORD *)lpMem + 3);
              v18 = *((_DWORD *)lpMem + 2);
              if ( *((int *)lpMem + 1) >= 0 )
              {
                v16 = *((_DWORD *)lpMem + 1);
              }
              *((_DWORD *)v13 + 86) = v16;
              v19 = -1;
              if ( v17 >= 0 )
              {
                v19 = v17;
              }
              *((_DWORD *)v13 + 87) = v19;
              v20 = -1;
              if ( v18 >= 0 )
              {
                v20 = v18;
              }
              *((_DWORD *)v13 + 88) = v20;
              if ( v15 < 0 )
              {
                v15 = -1;
              }
              *((_DWORD *)v13 + 89) = v15;
              CGdiSpriteBitmap::AddDirtyRegion(
                (CGdiSpriteBitmap *)v13,
                (const struct FastRegion::Internal::CRgnData **)&lpMem,
                1);
            }
          }
          break;
        }
      }
      v21 = *((_QWORD *)v6 + 4);
      if ( v21 )
      {
        v22 = CLegacySurfaceManager::AddIntervalOneDxBltEventId(this, v21);
        v5 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xB7u, 0LL);
          goto LABEL_32;
        }
      }
LABEL_31:
      *a4 = 1;
      goto LABEL_32;
    }
    if ( (_DWORD)v11 != 3 )
    {
LABEL_44:
      *a4 = 1;
      goto LABEL_32;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McTemplateU0xxq_EventWriteTransfer(
        v11,
        &EVTDESC_SCHEDULE_PRESENTHISTORYTOKEN_GDISYSMEM,
        *((_QWORD *)a2 + 2),
        *((_QWORD *)a2 + 4),
        *((_DWORD *)a2 + 6));
    }
    Buffer = *((_QWORD *)v6 + 2);
    v38 = 0LL;
    v29 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), &Buffer);
    if ( !v29 )
    {
      goto LABEL_31;
    }
    v30 = (CGdiSpriteBitmap *)v29[2];
    if ( !v30 )
    {
      goto LABEL_31;
    }
    v31 = *((_QWORD *)v6 + 4);
    v32 = *((_QWORD *)v30 + 16);
    ho = 0LL;
    SetLastError(0);
    if ( (unsigned int)DwmHLSurfGetDirtyRgn(*(_QWORD *)(v32 + 24), v31, (__int64)&ho, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( ho )
      {
        CRegion::SetHRGN((struct FastRegion::Internal::CRgnData **)&lpMem, (HRGN)ho);
        CGdiSpriteBitmap::AddDirtyRegion(v30, (const struct FastRegion::Internal::CRgnData **)&lpMem, 1);
        DeleteObject(ho);
      }
      goto LABEL_31;
    }
    LastError = GetLastError();
    v34 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v34 = LastError < 0;
    }
    v35 = -2003304445;
    if ( v34 )
    {
      v35 = LastError;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180412C00, 4u, v35, 0xBDu, 0LL);
    *a4 = 1;
  }
LABEL_32:
  v26 = lpMem;
  if ( v40 != lpMem && lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  return v5;
}
