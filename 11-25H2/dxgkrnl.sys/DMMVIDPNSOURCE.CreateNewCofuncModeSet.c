/*
 * XREFs of ?CreateNewCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAPEAVDMMVIDPNSOURCEMODESET@@@Z
 * Callers:
 *     ?CreateNewSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_DXGK_VIDPNSOURCEMODESET_INTERFACE@@@Z
 * Callees:
 *     ??0DMMVIDPNSOURCEMODESET@@IEAA@PEAVDMMVIDPNSOURCE@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNSOURCE::CreateNewCofuncModeSet(DMMVIDPNSOURCE *this, struct DMMVIDPNSOURCEMODESET **a2)
{
  char *v4; // rsi
  __int64 v5; // r8
  DMMVIDPNSOURCEMODESET *Pool2; // rax
  __int64 result; // rax
  DMMVIDPNSOURCEMODESET *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // ebx

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 837;
  }
  *a2 = 0LL;
  v4 = (char *)this + 120;
  v5 = *((_QWORD *)this + 15);
  if ( v5 )
  {
    WdLogSingleEntry2(2LL, *((unsigned int *)this + 6), v5);
    result = 3223192400LL;
    WdLogGlobalForLineNumber = 846;
  }
  else
  {
    Pool2 = (DMMVIDPNSOURCEMODESET *)ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    if ( Pool2 && (v8 = DMMVIDPNSOURCEMODESET::DMMVIDPNSOURCEMODESET(Pool2, this), (v9 = (__int64)v8) != 0) )
    {
      if ( (**((unsigned __int8 (__fastcall ***)(__int64))v8 + 3))((__int64)v8 + 24) )
      {
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)this + 15, v9);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 96LL));
        v10 = *(_QWORD *)v4;
        *a2 = *(struct DMMVIDPNSOURCEMODESET **)v4;
        if ( *(_DWORD *)(v10 + 96) != 2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 883;
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry3(7LL, v9, *((unsigned int *)this + 6), *(int *)(v9 + 40));
        v11 = *(_DWORD *)(v9 + 40);
        WdLogGlobalForLineNumber = 867;
        ReferenceCounted::Release((ReferenceCounted *)(v9 + 88));
        return v11;
      }
    }
    else
    {
      WdLogSingleEntry1(6LL, 152LL);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 859;
    }
  }
  return result;
}
