/*
 * XREFs of ?AsyncFlush@CChannel@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AllocateNewBlock@CDataStreamWriter@@IEAAJI@Z
 *     ?BeginItem@CDataStreamWriter@@QEAAJXZ
 *     ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::AsyncFlush(CChannel *this, int a2, int a3)
{
  __int64 v3; // r15
  __int64 v7; // rcx
  CDataStreamWriter **v8; // r14
  DWORD v9; // ebx
  CDataStreamWriter *v10; // rsi
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  DWORD v16; // edi
  DWORD v17; // esi
  unsigned int v18; // eax
  unsigned int v20; // eax
  int v21; // eax
  DWORD NewBlock; // edi
  __int64 v23; // rdx
  __int64 *i; // rcx
  unsigned int v25; // edx
  unsigned int v26; // eax
  CDataStreamWriter **v27; // rax
  CDataStreamWriter **v28; // rdx
  __int64 *v29; // rdx
  __int64 **v30; // rax
  DWORD v31; // r9d
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  LODWORD(v35) = 37;
  v8 = (CDataStreamWriter **)((char *)this + 176);
  HIDWORD(v35) = a2;
  v9 = 0;
  if ( !*((_QWORD *)this + 22) )
  {
    v21 = CCommandBatch::Create(v7, (void ***)this + 22);
    NewBlock = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        265LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)(unsigned int)v21);
      v23 = 241LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)NewBlock);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)NewBlock);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        111LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)NewBlock);
      v9 = NewBlock;
      goto LABEL_11;
    }
  }
  v10 = *v8;
  v11 = (_DWORD *)*((_QWORD *)*v8 + 4);
  if ( v11 )
  {
    if ( (unsigned int)(v11[4] - v11[5]) >= 0x10 )
    {
      goto LABEL_4;
    }
    if ( !v11[5] )
    {
      operator delete(v11);
      *((_QWORD *)v10 + 4) = 0LL;
    }
  }
  for ( i = (__int64 *)*((_QWORD *)v10 + 2); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)((char *)v10 + 16) )
    {
      v33 = *((_DWORD *)v10 + 10);
      if ( v33 >= 0x4000 )
      {
        v34 = 16400;
      }
      else
      {
        v34 = v33 + 16;
        if ( v34 < 0x10 )
        {
          NewBlock = -2147024362;
          v32 = 501;
          v31 = -2147024362;
          goto LABEL_34;
        }
      }
      NewBlock = CDataStreamWriter::AllocateNewBlock(v10, v34);
      v31 = NewBlock;
      if ( (NewBlock & 0x80000000) == 0 )
      {
        goto LABEL_4;
      }
      v32 = 503;
LABEL_34:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, v32, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NewBlock, 0x17Cu, 0LL);
      v23 = 247LL;
      goto LABEL_19;
    }
    v25 = *((_DWORD *)i + 4);
    if ( v25 >= 0x10 )
    {
      break;
    }
  }
  v26 = *((_DWORD *)v10 + 10);
  if ( v26 + v25 < v26 )
  {
    *((_DWORD *)v10 + 10) = -1;
    NewBlock = -2147024362;
    v31 = -2147024362;
    v32 = 437;
    goto LABEL_34;
  }
  *((_DWORD *)v10 + 10) = v26 + v25;
  v27 = (CDataStreamWriter **)*((_QWORD *)v10 + 4);
  if ( v27 )
  {
    v28 = (CDataStreamWriter **)*((_QWORD *)v10 + 1);
    if ( *v28 == v10 )
    {
      *v27 = v10;
      v27[1] = (CDataStreamWriter *)v28;
      *v28 = (CDataStreamWriter *)v27;
      *((_QWORD *)v10 + 1) = v27;
      goto LABEL_29;
    }
LABEL_32:
    __fastfail(3u);
  }
LABEL_29:
  v29 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i )
  {
    goto LABEL_32;
  }
  v30 = (__int64 **)i[1];
  if ( *v30 != i )
  {
    goto LABEL_32;
  }
  *v30 = v29;
  v29[1] = (__int64)v30;
  *((_DWORD *)i + 5) = 0;
  *((_QWORD *)v10 + 4) = i;
LABEL_4:
  CDataStreamWriter::BeginItem(*v8);
  v12 = *((_QWORD *)this + 22);
  if ( !*(_QWORD *)(v12 + 48) && !*(_DWORD *)(v12 + 56)
    || (v13 = *(_QWORD *)(v12 + 32), v14 = *(_DWORD *)(v13 + 20), *(_DWORD *)(v13 + 16) - v14 < 0xC) )
  {
    v16 = -2147418113;
    v18 = 209;
    v17 = -2147418113;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v18, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xB2u, 0LL);
    goto LABEL_10;
  }
  if ( v14 + 12 < v14 )
  {
    *(_DWORD *)(v13 + 20) = -1;
    v15 = 583;
    goto LABEL_8;
  }
  *(_DWORD *)(v13 + 20) = v14 + 12;
  v20 = *(_DWORD *)(v12 + 44);
  if ( v20 + 12 < v20 )
  {
    *(_DWORD *)(v12 + 44) = -1;
    v15 = 584;
LABEL_8:
    v16 = -2147024362;
    v17 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, v15, 0LL);
    v18 = 216;
    goto LABEL_9;
  }
  *(_DWORD *)(v12 + 44) = v20 + 12;
  *(_DWORD *)(v12 + 56) += 12;
  *(_QWORD *)(v14 + v13 + 24) = v35;
  *(_DWORD *)(v14 + v13 + 32) = a3;
LABEL_10:
  CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
LABEL_11:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 80LL))(v3);
  return v9;
}
