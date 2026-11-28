/*
 * XREFs of ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180485BCC
 * Callers:
 *     ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x180486FC0 (-s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x180485A4C (--0CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180486290 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x18048683C (-_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x18048693C (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::CreateInstance(
        struct CRichPreviewThreadParams *a1,
        struct CRichPreviewBackgroundThreadData **a2)
{
  signed int Error; // edi
  CRichPreviewBackgroundThreadData *v5; // rax
  CRichPreviewBackgroundThreadData *v6; // rax
  CRichPreviewBackgroundThreadData *v7; // rbx
  __int64 v8; // rax
  HANDLE EventW; // rax
  __int64 result; // rax

  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  *a2 = 0LL;
  Error = -2147024882;
  *((_DWORD *)a1 + 16) = -2147418113;
  v5 = (CRichPreviewBackgroundThreadData *)operator new(0x98uLL);
  if ( v5 )
  {
    v6 = CRichPreviewBackgroundThreadData::CRichPreviewBackgroundThreadData(v5);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 12) = *((_QWORD *)a1 + 1);
      *(_OWORD *)((char *)v6 + 72) = *((_OWORD *)a1 + 1);
      *((_DWORD *)v6 + 22) = *((_DWORD *)a1 + 12);
      *((_QWORD *)v6 + 3) = *((_QWORD *)a1 + 4);
      v8 = *((_QWORD *)a1 + 5);
      *((_DWORD *)v7 + 17) = 0;
      *((_QWORD *)v7 + 14) = 0LL;
      *((_DWORD *)v7 + 26) = 0;
      *((_QWORD *)v7 + 15) = 0LL;
      *((_QWORD *)v7 + 4) = v8;
      *((_BYTE *)v7 + 136) = 0;
      EventW = CreateEventW(0LL, 1, 1, 0LL);
      *((_QWORD *)v7 + 18) = EventW;
      if ( EventW )
      {
        Error = CRichPreviewBackgroundThreadData::_InitializePreviewerWindow(v7);
        if ( Error >= 0 )
        {
          Error = CRichPreviewBackgroundThreadData::_InitializeMessageWindow(v7);
          if ( Error >= 0 )
          {
            *((_QWORD *)a1 + 9) = *((_QWORD *)v7 + 7);
            *((_QWORD *)a1 + 11) = *((_QWORD *)v7 + 18);
            _InterlockedIncrement((volatile signed __int32 *)v7 + 16);
            *a2 = v7;
          }
        }
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      CRichPreviewBackgroundThreadData::Release(v7);
    }
  }
  result = (unsigned int)Error;
  *((_DWORD *)a1 + 16) = Error;
  return result;
}
