/*
 * XREFs of ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x18049146C
 * Callers:
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800A6FF0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180490FB8 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180224240 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x18022D500 (-Release@CRichPreviewThreadParams@@UEAAKXZ.c)
 */

__int64 __fastcall CRichPreviewThreadData::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v11; // esi
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  __int128 v16; // xmm0

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = operator new(0x38uLL);
  v13 = v12;
  if ( v12 )
  {
    v12[2] = 1;
    *(_QWORD *)v12 = &CRichPreviewThreadData::`vftable';
    v14 = operator new(0x68uLL);
    v15 = v14;
    if ( v14 )
    {
      v16 = *a3;
      *v14 = &CRichPreviewThreadParams::`vftable';
      v14[4] = a6;
      v14[1] = a1;
      v14[5] = a2;
      *((_DWORD *)v14 + 12) = a4;
      *((_DWORD *)v14 + 24) = 1;
      *((_OWORD *)v14 + 1) = v16;
      if ( SHCreateThread(
             (LPTHREAD_START_ROUTINE)CRichPreviewBackgroundThreadData::s_ThreadProc,
             v14,
             0x208u,
             CRichPreviewBackgroundThreadData::s_SyncThreadProc) )
      {
        v11 = *((_DWORD *)v15 + 16);
        if ( v11 >= 0 )
        {
          *(_OWORD *)(v13 + 3) = *a3;
          *((_QWORD *)v13 + 5) = v15[9];
          *((_QWORD *)v13 + 6) = v15[11];
          *((_QWORD *)v13 + 4) = v15[10];
          _InterlockedIncrement(v13 + 2);
          *a7 = v13;
        }
      }
      CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)v15);
    }
    CRichPreviewThreadData::Release((CRichPreviewThreadData *)v13);
  }
  return (unsigned int)v11;
}
