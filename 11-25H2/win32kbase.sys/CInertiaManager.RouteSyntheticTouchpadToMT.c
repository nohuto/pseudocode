/*
 * XREFs of ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 * Callers:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall CInertiaManager::RouteSyntheticTouchpadToMT(
        CInertiaManager *this,
        int a2,
        struct tagPOINT a3,
        struct tagPOINT a4,
        unsigned __int64 a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  _QWORD v17[34]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v18; // [rsp+130h] [rbp+30h] BYREF
  __int64 v19; // [rsp+140h] [rbp+40h]
  _BYTE v20[112]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v21; // [rsp+1B8h] [rbp+B8h]
  _QWORD v22[31]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v23[112]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v24; // [rsp+328h] [rbp+228h]
  __int64 v25; // [rsp+330h] [rbp+230h]

  memset(v17, 0, 0x108uLL);
  v19 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  memset(v20, 0, sizeof(v20));
  memset(v22, 0, sizeof(v22));
  v24 = 0LL;
  memset(v23, 0, sizeof(v23));
  v25 = 0LL;
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  LODWORD(v17[6]) = 1;
  v12 = *(_QWORD *)(UserSessionState + 3256);
  DWORD1(v18) |= 0x180u;
  v17[30] = &v18;
  v17[0] = v12;
  LODWORD(v22[3]) = 5;
  LODWORD(v18) = v18 & 0xFFFFF3FF | 0x400;
  HIDWORD(v22[30]) = a5;
  HIDWORD(v22[4]) = 0x800000;
  v22[9] = a3;
  v22[7] = a3;
  v22[10] = a4;
  v22[8] = a4;
  LODWORD(v22[12]) = a2;
  CTouchProcessor::ForwardInertiaFrameToManipulationThread((const struct CPointerInputFrame *)v17);
  CInputDest::~CInputDest((CInputDest *)v23, v13, v14);
  CInputDest::~CInputDest((CInputDest *)v20, v15, v16);
}
