/*
 * XREFs of ?OnSimpleVolumeChanged@CMonitor@@EEAAJMHPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_gd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMonitor::OnSimpleVolumeChanged(CMonitor *this, float a2, __int64 a3, const struct _GUID *a4)
{
  __int64 v4; // rdx
  int v6; // esi
  char *v8; // rax
  _QWORD *v9; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  signed int LastError; // eax
  int v13; // [rsp+20h] [rbp-28h]

  v6 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = a3;
    WPP_SF_gd(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, a3, a2, v13);
  }
  v8 = (char *)operator new[](0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_16;
  }
  *(float *)v8 = a2;
  *((_DWORD *)v8 + 1) = v6;
  *(struct _GUID *)(v8 + 8) = *a4;
  *((_QWORD *)v8 + 3) = this;
  if ( this )
  {
    (*(void (__fastcall **)(CMonitor *))(*(_QWORD *)this + 8LL))(this);
  }
  v9[4] = 0LL;
  ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CMonitor::DoHandleSimpleVolumeChanged, v9, 0LL);
  v9[4] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
LABEL_16:
    v9 = 0LL;
    goto LABEL_17;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
      LastError);
  }
LABEL_17:
  free(v9);
  return 0LL;
}
