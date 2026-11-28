/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028C048
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180290070 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     DPA_GetPtr @ 0x1800CAAB0 (DPA_GetPtr.c)
 *     GetEvalStateEx @ 0x1800D8320 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??1CGrep@@QEAA@XZ @ 0x18028A104 (--1CGrep@@QEAA@XZ.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18028C6C4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180290218 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x180297110 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  int inited; // ebx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  int i; // esi
  struct _DPA *v11; // rcx
  int v12; // eax
  struct ICondition *Ptr; // r14
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  LONG v16[19]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v17[17]; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+108h] [rbp+8h]
  __int64 v19; // [rsp+110h] [rbp+10h]
  __int64 v20; // [rsp+118h] [rbp+18h]
  __int64 v21; // [rsp+120h] [rbp+20h]
  __int64 v22; // [rsp+128h] [rbp+28h]
  __int64 v23; // [rsp+130h] [rbp+30h]
  void *ppv[2]; // [rsp+190h] [rbp+90h] BYREF

  if ( (byte_1804D06C2 & 0x20) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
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
      v15 = 0;
      v7 = *((_QWORD *)this + 23);
      v17[0] = *((_QWORD *)this + 13);
      v17[1] = v7;
      v17[8] = 0LL;
      v18 = 1;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 8LL))(v17[0]);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
LABEL_36:
      if ( !inited )
      {
        while ( v15 != 1 )
        {
          v8 = *((_QWORD *)this + 23);
          if ( v8 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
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
          v9 = *((_DWORD *)this + 30);
          if ( (v9 & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)v17,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v15);
            goto LABEL_36;
          }
          if ( (v9 & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v11 = (struct _DPA *)*((_QWORD *)this + 10);
              if ( v11 )
              {
                v12 = *(_DWORD *)v11;
              }
              else
              {
                v12 = 0;
                v11 = 0LL;
              }
              if ( i >= v12 || inited < 0 || v15 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v11, i);
              v16[0] = 0;
              inited = GetEvalStateEx(Ptr, (__int64)L"ES", v16);
              if ( inited >= 0 && !v16[0] )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v15);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_36;
          }
        }
      }
      *(_DWORD *)a2 = v15;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      CGrep::~CGrep((CGrep *)v17);
    }
  }
  if ( (byte_1804D06C2 & 0x20) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)inited;
}
