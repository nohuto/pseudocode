/*
 * XREFs of ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
        const void **a1,
        void **a2,
        __int64 a3,
        int *a4)
{
  const wchar_t *v7; // rcx
  const wchar_t *v8; // r14
  unsigned __int64 v9; // rbp
  int v10; // r15d
  const wchar_t *v11; // rcx
  int v12; // eax
  int v13; // r8d
  __int64 Manager; // rax

  if ( *a4 < 0 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v7 = (const wchar_t *)*a1;
  v8 = &v7[*a4];
  v9 = (unsigned __int64)&v7[*((int *)v7 - 4)];
  if ( (unsigned __int64)v8 >= v9 || (v10 = wcsspn(&v7[*a4], L"|"), v11 = &v8[v10], (unsigned __int64)v11 >= v9) )
  {
    *a4 = -1;
    Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
    if ( !Manager )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    *a2 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Manager + 24LL))(Manager) + 24);
  }
  else
  {
    v12 = wcscspn(v11, L"|");
    v13 = v10 + *a4;
    *a4 = v13 + v12 + 1;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
      a1,
      a2,
      v13,
      v12);
  }
  return a2;
}
