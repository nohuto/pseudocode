/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18058BF28
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180150364 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     GetEvalStateEx @ 0x180150868 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??1CGrep@@QEAA@XZ @ 0x18058BC4C (--1CGrep@@QEAA@XZ.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18058C480 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058CAA8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18058DA10 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  int inited; // ebx
  __int64 v7; // r8
  __int64 *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax
  void (__fastcall *v11)(__int64 *); // rax
  __int64 v12; // rcx
  int v13; // eax
  int i; // esi
  struct _DPA *v15; // rcx
  int v16; // eax
  struct ICondition *Ptr; // rax
  struct ICondition *v18; // r14
  void *v19; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  LONG v22[19]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v23[17]; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+108h] [rbp+8h]
  __int64 v25; // [rsp+110h] [rbp+10h]
  __int64 v26; // [rsp+118h] [rbp+18h]
  __int64 v27; // [rsp+120h] [rbp+20h]
  __int64 v28; // [rsp+128h] [rbp+28h]
  __int64 v29; // [rsp+130h] [rbp+30h]
  void *ppv[2]; // [rsp+190h] [rbp+90h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    ppv[0] = 0LL;
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, (IUnknown *)ppv[0]);
      v8 = (__int64 *)*((_QWORD *)this + 13);
      v9 = *((_QWORD *)this + 23);
      v21 = 0;
      v23[0] = v8;
      v10 = *v8;
      v23[1] = v9;
      v23[8] = 0LL;
      v24 = 1;
      v11 = *(void (__fastcall **)(__int64 *))(v10 + 8);
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v11(v8);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
LABEL_35:
      if ( !inited )
      {
        while ( v21 != 1 )
        {
          v12 = *((_QWORD *)this + 23);
          if ( v12 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
          if ( inited )
            break;
          do
          {
            memset_0((char *)this + 112, 0, 0x40uLL);
            inited = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 32LL))(
                       *((_QWORD *)this + 13),
                       (char *)this + 112);
          }
          while ( !inited && (*((_DWORD *)this + 30) & 3) == 0 );
          if ( (unsigned int)(inited + 2147215609) <= 1 || inited == -2147215616 || inited == 268036 )
          {
            inited = 1;
          }
          else
          {
            if ( inited )
              break;
            ++*((_DWORD *)this + 44);
          }
          if ( inited )
            break;
          v13 = *((_DWORD *)this + 30);
          if ( (v13 & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)v23,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v21);
            goto LABEL_35;
          }
          if ( (v13 & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v15 = (struct _DPA *)*((_QWORD *)this + 10);
              if ( v15 )
              {
                v16 = *(_DWORD *)v15;
              }
              else
              {
                v16 = 0;
                v15 = 0LL;
              }
              if ( i >= v16 || inited < 0 || v21 == 1 )
                break;
              Ptr = (struct ICondition *)DPA_GetPtr(v15, i);
              v22[0] = 0;
              v18 = Ptr;
              inited = GetEvalStateEx(Ptr, (__int64)L"ES", v22);
              if ( inited >= 0 && !v22[0] )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, v18, (enum TRIBIT *)&v21);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_35;
          }
        }
      }
      v19 = ppv[0];
      *(_DWORD *)a2 = v21;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      CGrep::~CGrep((CGrep *)v23);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v5,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)inited;
}
