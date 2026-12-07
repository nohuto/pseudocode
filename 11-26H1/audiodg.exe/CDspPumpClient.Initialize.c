/*
 * XREFs of ?Initialize@CDspPumpClient@@UEAAJIKPEAUtWAVEFORMATEX@@_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspAudioPumpInitialize@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspAudioPumpInitialize@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall CDspPumpClient::Initialize(
        CDspPumpClient *this,
        int a2,
        unsigned int a3,
        struct tWAVEFORMATEX *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int128 v12; // [rsp+20h] [rbp-59h] BYREF
  __int64 v13; // [rsp+30h] [rbp-49h]
  int v14; // [rsp+38h] [rbp-41h]
  __int64 v15; // [rsp+3Ch] [rbp-3Dh]
  unsigned __int64 v16; // [rsp+44h] [rbp-35h]
  unsigned __int64 v17; // [rsp+4Ch] [rbp-2Dh]
  _OWORD v18[2]; // [rsp+54h] [rbp-25h] BYREF
  __int64 v19; // [rsp+74h] [rbp-5h]
  __int128 v20; // [rsp+7Ch] [rbp+3h]
  __int128 v21; // [rsp+8Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v14 = a2;
  v13 = 0LL;
  v19 = 0LL;
  v15 = a3;
  v16 = a5;
  v17 = a6;
  v12 = 0LL;
  memset(v18, 0, sizeof(v18));
  v20 = 0LL;
  v21 = 0LL;
  if ( a4->cbSize > 0x36u )
  {
    v7 = -2147024774;
    v8 = 45LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudiopump.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  memcpy_0(v18, a4, a4->cbSize + 18LL);
  v7 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspAudioPumpInitialize>(
         (_QWORD *)this - 6,
         (__int64)&v12,
         v10,
         v11);
  if ( v7 < 0 )
  {
    v8 = 48LL;
    goto LABEL_3;
  }
  return 0LL;
}
