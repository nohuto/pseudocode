/*
 * XREFs of ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLocalMmcssWorkQueue@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCLocalMmcssWorkQueue@@AEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@H@Z
 *     ?SetEngineThreadPriority@@YAJW4AudioThreadPriorityLevel@@PEAKPEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAudioPump::AttachToMMCSS(CAudioPump *this)
{
  int RTThreadManagerInstance; // eax
  __int64 v3; // rcx
  struct CRTThreadManager *v4; // rbx
  char *v5; // rsi
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CRTThreadManager *v8; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  RTThreadManagerInstance = CRTThreadManager::GetRTThreadManagerInstance(&v8, 0);
  LODWORD(v3) = (_DWORD)retaddr;
  if ( RTThreadManagerInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1391LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)(unsigned int)RTThreadManagerInstance);
  }
  v4 = v8;
  if ( v8 && *((_DWORD *)v8 + 7) )
  {
    *((_DWORD *)this + 61) = *((_DWORD *)v8 + 8);
    *((_DWORD *)this + 60) = *((_DWORD *)v4 + 7);
  }
  else
  {
    v9 = L"Audio";
    v5 = (char *)this + 256;
    v6 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = 0LL;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLocalMmcssWorkQueue,CLocalMmcssWorkQueue,unsigned short const * &>(
                (_QWORD *)this + 32,
                &v9) >= 0 )
    {
      v3 = *(_QWORD *)v5;
      *((_DWORD *)this + 60) = *(_DWORD *)(*(_QWORD *)v5 + 16LL);
      *((_DWORD *)this + 61) = *(_DWORD *)(v3 + 20);
    }
  }
  SetEngineThreadPriority(v3, (DWORD *)this + 61, (_QWORD *)this + 29);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct CRTThreadManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
