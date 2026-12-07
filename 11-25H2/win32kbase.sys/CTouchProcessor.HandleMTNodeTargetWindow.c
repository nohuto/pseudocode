/*
 * XREFs of ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     __security_check_cookie
 *     ApiSetEditionIsCompositeAppOrSelfDisabled
 *     ApiSetEditionPointerActivate
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::HandleMTNodeTargetWindow(PERESOURCE *this, struct CPointerInfoNode *a2)
{
  char v4; // si
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  struct tagWND *UserWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r8
  __int128 v20; // xmm1
  __int64 v21; // rdx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  PERESOURCE *v27[6]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v28[56]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v29[8]; // [rsp+A0h] [rbp-60h] BYREF

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11692);
  }
  if ( (*((_DWORD *)PtiCurrent() + 344) & 0x2000LL) == 0 )
  {
    v4 = 1;
    if ( (*((_QWORD *)PtiCurrent() + 172) & 0x2000000000LL) == 0 )
    {
      v5 = *((_DWORD *)a2 + 1);
      if ( (v5 & 0x200) != 0 && (*(_DWORD *)a2 & 0x400) != 0 && (v5 & 0x80u) != 0 )
      {
        v6 = *((_DWORD *)a2 + 121);
        if ( v6 )
        {
          v7 = *((_QWORD *)a2 + 24);
          if ( v6 != 2 )
          {
            if ( v6 != 1 )
            {
              return;
            }
            v10 = *((_QWORD *)a2 + 59);
            v11 = HMValidateHandleNoSecure(v7, 23);
            if ( !v11 || v11 != v10 )
            {
              return;
            }
LABEL_18:
            if ( *((_DWORD *)a2 + 121) == 1 )
            {
              v16 = (*(_BYTE *)(*((_QWORD *)a2 + 59) + 39LL) & 8) == 0;
            }
            else
            {
              if ( *((_DWORD *)a2 + 121) != 2 )
              {
LABEL_25:
                if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate(a2) )
                {
                  CThreadLockInputDest::CThreadLockInputDest(
                    (CThreadLockInputDest *)v28,
                    (struct CPointerInfoNode *)((char *)a2 + 392));
                  CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
                    (CInpUnlockGuardExclusive *)v27,
                    (struct CEResourceLock *)(this + 4),
                    *((void **)a2 + 2));
                  v19 = *((_QWORD *)a2 + 2);
                  v20 = *(_OWORD *)((char *)a2 + 408);
                  v21 = *((unsigned __int16 *)a2 + 72);
                  v29[0] = *(_OWORD *)((char *)a2 + 392);
                  v22 = *(_OWORD *)((char *)a2 + 424);
                  v29[1] = v20;
                  v23 = *(_OWORD *)((char *)a2 + 440);
                  v29[2] = v22;
                  v24 = *(_OWORD *)((char *)a2 + 456);
                  v29[3] = v23;
                  v25 = *(_OWORD *)((char *)a2 + 472);
                  v29[4] = v24;
                  v26 = *(_OWORD *)((char *)a2 + 488);
                  v29[5] = v25;
                  v29[6] = v26;
                  ApiSetEditionPointerActivate(v29, v21, v19, (__int64)a2 + 160);
                  CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v27);
                  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v28);
                }
                return;
              }
              UserWindow = CInputDest::GetUserWindow((struct CPointerInfoNode *)((char *)a2 + 392));
              v16 = (unsigned int)ApiSetEditionIsCompositeAppOrSelfDisabled((__int64)UserWindow, v13, v14, v15) == 0;
            }
            if ( !v16 )
            {
              v16 = (*((_DWORD *)a2 + 45) & 0x10000) == 0;
              *((_DWORD *)a2 + 36) = -2;
              if ( !v16 )
              {
                CInputDest::CInputDest((CInputDest *)v29, (struct CPointerInfoNode *)((char *)a2 + 392));
                CTouchProcessor::SetPointerImplicitCapture(
                  this,
                  *((_QWORD *)a2 + 2),
                  (const struct CInputDest *)v29,
                  -2,
                  0);
                CInputDest::~CInputDest((CInputDest *)v29, v17, v18);
              }
              return;
            }
            goto LABEL_25;
          }
          v8 = *((_QWORD *)a2 + 59);
          v9 = HMValidateHandleNoSecure(v7, 1);
          if ( !v9 || v9 != v8 )
          {
            v4 = 0;
          }
          if ( v4 )
          {
            goto LABEL_18;
          }
        }
      }
    }
  }
}
