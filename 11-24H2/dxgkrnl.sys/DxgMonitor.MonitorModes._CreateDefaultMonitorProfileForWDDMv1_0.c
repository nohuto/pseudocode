/*
 * XREFs of ?_CreateDefaultMonitorProfileForWDDMv1_0@MonitorModes@DxgMonitor@@AEAAJXZ
 * Callers:
 *     ?CreateDefaultMonitorProfile@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?GTF_GetVideoModeDescriptor@@YAJGGKKEPEAU_VideoModeDescriptor@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_CreateDefaultMonitorProfileForWDDMv1_0(DxgMonitor::MonitorModes *this)
{
  int v2; // esi
  _QWORD *v3; // rbp
  __int64 v4; // r14
  __int64 i; // r15
  ULONG v6; // r8d
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // cx
  int VideoModeDescriptor; // eax
  char *v10; // rax
  char *v11; // rdi
  int v12; // edx
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  __int128 v16; // [rsp+30h] [rbp-88h]
  _VideoModeDescriptor v17; // [rsp+40h] [rbp-78h] BYREF

  v2 = 0;
  WdLogSingleEntry1(7LL, (__int64)this);
  WdLogGlobalForLineNumber = 632;
  if ( *((_DWORD *)this + 30) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 639;
  }
  v3 = (_QWORD *)((char *)this + 128);
  if ( (_QWORD *)*v3 != v3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 640;
  }
  v4 = 0LL;
  *(_QWORD *)&v16 = 0x800000008LL;
  *((_QWORD *)&v16 + 1) = 8LL;
LABEL_6:
  if ( (unsigned int)v4 >= 0x10 )
  {
    if ( *((DxgMonitor::MonitorModes **)this + 22) != (DxgMonitor::MonitorModes *)((char *)this + 176) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 745;
    }
    *((_DWORD *)this + 28) = 3;
  }
  else
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 5 )
      {
        v4 = (unsigned int)(v4 + 1);
        goto LABEL_6;
      }
      v6 = (unsigned __int16)word_140138160[i];
      v7 = word_140138122[2 * v4];
      v8 = word_140138120[2 * v4];
      memset(&v17, 0, sizeof(v17));
      VideoModeDescriptor = GTF_GetVideoModeDescriptor(v8, v7, v6, 1u, 0, &v17);
      v2 = VideoModeDescriptor;
      if ( VideoModeDescriptor < 0 )
      {
        break;
      }
      v10 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v11 = v10;
      if ( !v10 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 702;
        v2 = -1073741801;
        goto LABEL_22;
      }
      v12 = *((_DWORD *)this + 31);
      *((_DWORD *)this + 31) = v12 + 1;
      *(_DWORD *)v10 = v12;
      v2 = ConvertVideoSignalInfo(&v17, (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v10 + 8));
      if ( v2 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 719;
      }
      *((_DWORD *)v11 + 21) = 1;
      *((_DWORD *)v11 + 16) = 2;
      *((_DWORD *)v11 + 22) = 2;
      *(_OWORD *)(v11 + 68) = v16;
      *((_DWORD *)v11 + 28) = 5;
      v13 = v11 + 96;
      v14 = (_QWORD *)*((_QWORD *)this + 17);
      if ( (_QWORD *)*v14 != v3 )
      {
        __fastfail(3u);
      }
      *v13 = v3;
      v13[1] = v14;
      *v14 = v13;
      *((_QWORD *)this + 17) = v13;
      ++*((_DWORD *)this + 30);
    }
    WdLogSingleEntry4(
      2LL,
      (unsigned __int16)word_140138120[2 * v4],
      (unsigned __int16)word_140138122[2 * v4],
      (unsigned __int16)word_140138160[i],
      VideoModeDescriptor);
    WdLogGlobalForLineNumber = 688;
  }
LABEL_22:
  *((_BYTE *)this + 116) = v2 >= 0;
  return (unsigned int)v2;
}
