/*
 * XREFs of ?LockForProcess@CDspApo@@UEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspApoLockForProcess@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspApoLockForProcess@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CDspApo::LockForProcess(
        CDspApo *this,
        unsigned int a2,
        struct APO_CONNECTION_DESCRIPTOR **a3,
        unsigned int a4,
        struct APO_CONNECTION_DESCRIPTOR **a5)
{
  CDspApo *v7; // r14
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v14; // rbx
  struct APO_CONNECTION_DESCRIPTOR *v15; // rcx
  __int64 v16; // rsi
  _WORD *v17; // rax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // cx
  struct APO_CONNECTION_DESCRIPTOR *v20; // rax
  __int64 v21; // rbx
  struct APO_CONNECTION_DESCRIPTOR *v22; // rcx
  __int64 v23; // rsi
  _WORD *v24; // rax
  unsigned __int16 v25; // cx
  struct APO_CONNECTION_DESCRIPTOR *v26; // rax
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  unsigned int v30; // [rsp+48h] [rbp-B8h]
  unsigned int v31; // [rsp+4Ch] [rbp-B4h]
  _QWORD v32[33]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v33[33]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v29 = 0LL;
  v7 = this;
  v28 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  `vector constructor iterator'(
    (char *)v32,
    88LL,
    3LL,
    (void (__fastcall *)(char *))DSP_APO_CONNECTION_DESCRIPTOR::DSP_APO_CONNECTION_DESCRIPTOR);
  memset_0(v33, 0, sizeof(v33));
  `vector constructor iterator'(
    (char *)v33,
    88LL,
    3LL,
    (void (__fastcall *)(char *))DSP_APO_CONNECTION_DESCRIPTOR::DSP_APO_CONNECTION_DESCRIPTOR);
  v30 = a2;
  v31 = a4;
  if ( a2 > 3 )
  {
    v11 = 196LL;
LABEL_3:
    v12 = -2147024774;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  v14 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v15 = a3[v14];
      v16 = 11LL * (unsigned int)v14;
      v32[v16] = v15->pBuffer;
      LODWORD(v32[v16 + 1]) = v15->u32MaxFrameCount;
      v17 = (_WORD *)((__int64 (__fastcall *)(IAudioMediaType *))v15->pFormat->lpVtbl->GetAudioFormat)(v15->pFormat);
      v18 = v17[8];
      if ( v18 > 0x36u )
      {
        break;
      }
      v19 = v18 + 18;
      if ( v19 > 0x48u )
      {
        v19 = 72;
      }
      memcpy_0((char *)&v32[v16 + 1] + 4, v17, v19);
      v20 = a3[v14];
      v14 = (unsigned int)(v14 + 1);
      HIDWORD(v32[v16 + 10]) = v20->u32Signature;
      if ( (unsigned int)v14 >= a2 )
      {
        v7 = this;
        goto LABEL_11;
      }
    }
    v11 = 202LL;
    goto LABEL_3;
  }
LABEL_11:
  if ( a4 > 3 )
  {
    v11 = 208LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    v21 = 0LL;
    do
    {
      v22 = a5[v21];
      v23 = 11 * v21;
      v33[v23] = v22->pBuffer;
      LODWORD(v33[v23 + 1]) = v22->u32MaxFrameCount;
      v24 = (_WORD *)((__int64 (__fastcall *)(IAudioMediaType *))v22->pFormat->lpVtbl->GetAudioFormat)(v22->pFormat);
      v25 = v24[8] + 18;
      if ( v25 > 0x48u )
      {
        v25 = 72;
      }
      memcpy_0((char *)&v33[v23 + 1] + 4, v24, v25);
      v26 = a5[v21++];
      HIDWORD(v33[v23 + 10]) = v26->u32Signature;
      --a4;
    }
    while ( a4 );
    v7 = this;
  }
  v12 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspApoLockForProcess>(
          (_QWORD *)v7 - 6,
          (__int64)&v28,
          v9,
          v10);
  if ( v12 < 0 )
  {
    v11 = 219LL;
    goto LABEL_4;
  }
  return 0LL;
}
