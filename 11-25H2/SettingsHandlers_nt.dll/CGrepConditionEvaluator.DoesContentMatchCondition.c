/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 * Callees:
 *     ??1CGrep@@QEAA@XZ
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     GetEvalStateEx
 *     IUnknown_Set_0
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  int inited; // ebx
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  void (__fastcall *v10)(__int64 *); // rax
  __int64 v11; // rcx
  int v12; // eax
  int i; // esi
  struct _DPA *v14; // rcx
  int v15; // eax
  struct ICondition *Ptr; // rax
  struct ICondition *v17; // r14
  ULONGLONG v18; // rcx
  LONG v20; // [rsp+30h] [rbp-D0h] BYREF
  LONG v21[19]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v22[17]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  __int64 v27; // [rsp+128h] [rbp+28h]
  __int64 v28; // [rsp+130h] [rbp+30h]
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+190h] [rbp+90h] BYREF

  if ( (byte_18042D642 & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3,
      1u,
      &ppv);
  }
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    ppv.Ptr = 0LL;
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv.Ptr);
      v7 = (__int64 *)*((_QWORD *)this + 13);
      v8 = *((_QWORD *)this + 23);
      v20 = 0;
      v22[0] = v7;
      v9 = *v7;
      v22[1] = v8;
      v22[8] = 0LL;
      v23 = 1;
      v10 = *(void (__fastcall **)(__int64 *))(v9 + 8);
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v10(v7);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
LABEL_35:
      if ( !inited )
      {
        while ( v20 != 1 )
        {
          v11 = *((_QWORD *)this + 23);
          if ( v11 )
          {
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
          }
          if ( inited )
          {
            break;
          }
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
            {
              break;
            }
            ++*((_DWORD *)this + 44);
          }
          if ( inited )
          {
            break;
          }
          v12 = *((_DWORD *)this + 30);
          if ( (v12 & 1) != 0 )
          {
            inited = CGrep::GrepText((CGrep *)v22, (const struct tagSTAT_CHUNK *)((char *)this + 112), this, &v20);
            goto LABEL_35;
          }
          if ( (v12 & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v14 = (struct _DPA *)*((_QWORD *)this + 10);
              if ( v14 )
              {
                v15 = *(_DWORD *)v14;
              }
              else
              {
                v15 = 0;
                v14 = 0LL;
              }
              if ( i >= v15 || inited < 0 || v20 == 1 )
              {
                break;
              }
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v14, i);
              v21[0] = 0;
              v17 = Ptr;
              inited = GetEvalStateEx(Ptr, (__int64)L"ES", v21);
              if ( inited >= 0 && !v21[0] )
              {
                inited = CGrepConditionEvaluator::EvalValueChunk(this, v17, &v20);
              }
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_35;
          }
        }
      }
      v18 = ppv.Ptr;
      *(_DWORD *)a2 = v20;
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v18 + 16LL))(v18);
      CGrep::~CGrep((CGrep *)v22);
    }
  }
  if ( (byte_18042D642 & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6,
      1u,
      &ppv);
  }
  return (unsigned int)inited;
}
