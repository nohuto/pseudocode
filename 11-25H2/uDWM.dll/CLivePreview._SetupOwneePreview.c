/*
 * XREFs of ?_SetupOwneePreview@CLivePreview@@AEAAJPEBVCWindowData@@PEAUHWND__@@W4Enum@LivePreviewWindowState@@@Z
 * Callers:
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 * Callees:
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::_SetupOwneePreview(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v4; // ebx
  int v5; // ebp
  __int64 i; // rdi
  __int64 v10; // rdx
  signed __int32 v11; // eax
  int v13; // [rsp+30h] [rbp-28h]

  v4 = 0;
  v5 = a4;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 632); i = (unsigned int)(i + 1) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a2 + 608) + 8 * i);
    if ( (*(_BYTE *)(v10 + 738) & 0x40) == 0
      && (*(_BYTE *)(v10 + 742) & 0x10) == 0
      && ((*(_BYTE *)(v10 + 736) & 1) != 0 || *(_QWORD *)(v10 + 480)) )
    {
      LOBYTE(v13) = 1;
      LOBYTE(a4) = 1;
      v11 = CLivePreview::_SetupWindowPreview(a1, v10, a3, a4, v5, 0LL, v13);
      v4 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x16Du, 0LL);
        return v4;
      }
    }
  }
  return v4;
}
