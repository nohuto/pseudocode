/*
 * XREFs of ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_ThreadProc(int *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  char v5; // di
  DWORD v6; // esi
  __int64 v7; // rcx
  DWORD v8; // eax
  HWND v9; // rcx
  CRichPreviewBackgroundThreadData *v10; // rcx
  tagMSG Msg; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pHandles; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_RichPreview_PreviewThread_Start,
      a3,
      1u,
      &pHandles);
  }
  if ( lpThreadParameter )
  {
    if ( lpThreadParameter[16] >= 0 )
    {
      v4 = *((_QWORD *)lpThreadParameter + 7);
      v5 = 1;
      while ( 1 )
      {
        pHandles.Ptr = 0LL;
        v6 = 0;
        v7 = *(_QWORD *)(v4 + 128);
        if ( v7 && *(_BYTE *)(v4 + 136) )
        {
          v6 = (*(int (__fastcall **)(__int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v7 + 48LL))(v7, &pHandles) >= 0;
        }
        v8 = MsgWaitForMultipleObjects(v6, (const HANDLE *)&pHandles, 0, 0xFFFFFFFF, 0x1CFFu);
        if ( v8 == v6 )
        {
          break;
        }
        if ( v6 == 1 )
        {
          if ( !v8 )
          {
            v9 = *(HWND *)(v4 + 56);
            if ( v9 )
            {
              PostMessageW(v9, 0x408u, 0LL, 0LL);
            }
          }
LABEL_21:
          CloseHandle((HANDLE)pHandles.Ptr);
        }
LABEL_22:
        if ( !v5 )
        {
          goto LABEL_23;
        }
      }
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          v5 = 0;
          break;
        }
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      if ( v6 != 1 )
      {
        goto LABEL_22;
      }
      goto LABEL_21;
    }
LABEL_23:
    v10 = (CRichPreviewBackgroundThreadData *)*((_QWORD *)lpThreadParameter + 7);
    *((_QWORD *)lpThreadParameter + 7) = 0LL;
    if ( v10 )
    {
      CRichPreviewBackgroundThreadData::Release(v10);
    }
    CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)lpThreadParameter);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_RichPreview_PreviewThread_Stop,
      a3,
      1u,
      &pHandles);
  }
  return 0LL;
}
