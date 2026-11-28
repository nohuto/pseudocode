/*
 * XREFs of ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18007DEA4
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct UtcJsonEtwReader *a3)
{
  unsigned __int8 v5; // al
  unsigned __int64 v6; // r9
  char v7; // r10
  bool v8; // cf
  unsigned __int64 v9; // rax
  unsigned __int16 i; // r13
  __int64 v11; // r8
  __int16 v12; // ax
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rax
  const void *v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbp
  char *v18; // r12
  __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  void *v23; // r12
  LPWSTR StringSid; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+68h] [rbp+10h]

  *((_DWORD *)this + 171) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 170) = *((_DWORD *)a2 + 3);
  v5 = *((_BYTE *)a3 + 32);
  v6 = *((_QWORD *)a2 + 2);
  if ( v5 )
  {
    v7 = *((_BYTE *)a3 + 32);
    v8 = v5 < 0x40u;
    v9 = *((_QWORD *)a3 + 3);
    if ( v8 )
    {
      StringSid = 0LL;
      v6 = ((v6 * v9) >> v7) | ((v6 * (unsigned __int128)v9) >> 64 << (64 - v7));
    }
    else
    {
      v6 = (unsigned __int64)((v6 * (unsigned __int128)v9) >> 64) >> (v7 - 64);
    }
  }
  *((_QWORD *)this + 33) = v6 + *((_QWORD *)a3 + 2);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v11 = *((_QWORD *)a2 + 11);
    v12 = *(_WORD *)(v11 + 16LL * i + 2);
    if ( v12 == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v11 + 16LL * i + 6) - 12) <= 0x38u )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(*(PSID *)(v11 + 16LL * i + 8), &StringSid) )
        {
          v13 = (_QWORD *)((char *)this + 304);
          Src = StringSid;
          v14 = std::_WChar_traits<wchar_t>::length(StringSid);
          v16 = v14;
          v17 = *((_QWORD *)this + 41);
          if ( v14 > v17 )
          {
            if ( v14 > 0x7FFFFFFFFFFFFFFELL )
              std::_Xlen_string();
            v20 = v14 | 7;
            if ( (v14 | 7) > 0x7FFFFFFFFFFFFFFELL || (v21 = v17 >> 1, v17 > 0x7FFFFFFFFFFFFFFELL - (v17 >> 1)) )
            {
              v20 = 0x7FFFFFFFFFFFFFFELL;
              v22 = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              if ( v20 < v21 + v17 )
                v20 = v21 + v17;
              v22 = v20 + 1;
              if ( v20 + 1 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Throw_bad_array_new_length();
            }
            v23 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v22);
            *((_QWORD *)this + 40) = v16;
            *((_QWORD *)this + 41) = v20;
            memcpy_0(v23, Src, 2 * v16);
            *((_WORD *)v23 + v16) = 0;
            if ( v17 > 7 )
              std::_Deallocate<16>(*v13, 2 * v17 + 2);
            *v13 = v23;
          }
          else
          {
            v18 = (char *)this + 304;
            if ( v17 > 7 )
              v18 = (char *)*v13;
            *((_QWORD *)this + 40) = v14;
            v19 = 2 * v14;
            memmove_0(v18, v15, 2 * v14);
            *(_WORD *)&v18[v19] = 0;
          }
        }
        if ( StringSid )
          LocalFree(StringSid);
      }
    }
    else if ( v12 == 10 )
    {
      if ( *(_WORD *)(v11 + 16LL * i + 6) == 8 )
        *((_QWORD *)this + 96) = **(_QWORD **)(v11 + 16LL * i + 8);
    }
    else if ( v12 == 13 && *(_WORD *)(v11 + 16LL * i + 6) == 8 )
    {
      *((_QWORD *)this + 84) = **(_QWORD **)(v11 + 16LL * i + 8);
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(this);
}
