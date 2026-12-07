/*
 * XREFs of ?InitializeASARInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPipeInstance::InitializeASARInterface(
        CPipeInstance *this,
        struct CProcessNode *a2,
        struct IAudioProcessingObject *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8[2]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h] BYREF
  GUID v10; // [rsp+2Ch] [rbp-3Ch]
  __int128 v11; // [rsp+3Ch] [rbp-2Ch]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, int *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2,
         v8) < 0
    || (v12 = 0,
        v9 = 40,
        v10 = GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5,
        v11 = *((_OWORD *)this + 20),
        v6 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64, int *))a3->lpVtbl->Initialize)(
               a3,
               40LL,
               &v9),
        v7 = v6,
        v6 >= 0) )
  {
    if ( *(_QWORD *)v8 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3977LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v6);
    if ( *(_QWORD *)v8 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    }
    return v7;
  }
}
