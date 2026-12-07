/*
 * XREFs of ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     NtUserInjectTouchInput
 *     NtUserInjectTouchpadAction
 *     NtUserSendInput
 *     NtUserSetCursorPos
 *     ProcessHidRawInput
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

const size_t ***__fastcall InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        const size_t ***this,
        const size_t *a2,
        const struct InputTraceLogging::ThreadLockedPerfRegion *a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  const size_t **v10; // rax
  _QWORD *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  const size_t *v15; // [rsp+40h] [rbp+8h] BYREF

  *this = 0LL;
  if ( (unsigned int)dword_1403BFC60 > 6 && (qword_1403BFC70 & 1) != 0 && (qword_1403BFC78 & 1) == qword_1403BFC78 )
  {
    if ( PtiCurrent() )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      v10 = (const size_t **)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 20528));
      *this = v10;
      if ( v10 )
      {
        *v10 = a2;
        (*this)[5] = 0LL;
        if ( a3 && *(_QWORD *)a3 )
        {
          *(_OWORD *)(*this + 3) = *(_OWORD *)(*(_QWORD *)a3 + 8LL);
          (*this)[5] = (const size_t *)(*this + 3);
        }
        EtwActivityIdControl(3u, (LPGUID)(*this + 1));
        if ( (unsigned int)dword_1403BFC60 > 6 && (qword_1403BFC70 & 1) != 0 && (qword_1403BFC78 & 1) == qword_1403BFC78 )
        {
          v13 = (const GUID *)(*this + 1);
          v14 = (const GUID *)(*this)[5];
          v15 = **this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403BFC60,
            byte_140388513,
            v13,
            v14,
            &v15);
        }
        v11 = *this + 6;
        v12 = PtiCurrent();
        *v11 = *((_QWORD *)v12 + 48);
        *((_QWORD *)v12 + 48) = v11;
        v11[2] = _lambda_d164783eb83be554e1610dcbf87b8416_::_lambda_invoker_cdecl_;
        v11[1] = this;
      }
    }
  }
  return this;
}
