/*
 * XREFs of NtUserfnIMECONTROL
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?ProbeAndCaptureSoftKbdData@@YAPEAUtagSOFTKBDDATA@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnIMECONTROL(__int64 a1, int a2, unsigned __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagSOFTKBDDATA *v15; // rdi
  __int64 v16; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v18; // rax
  __int128 *v19; // rax
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  _OWORD *v23; // [rsp+30h] [rbp-108h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+38h] [rbp-100h] BYREF
  void (*v25)(void *); // [rsp+48h] [rbp-F0h]
  __int64 v26; // [rsp+50h] [rbp-E8h]
  __int128 v27; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-C8h]
  int v29; // [rsp+78h] [rbp-C0h]
  __int128 v30; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+90h] [rbp-A8h]
  _OWORD v32[5]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-48h]
  int v34; // [rsp+F8h] [rbp-40h]

  v30 = 0LL;
  v31 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  memset_0(v32, 0, 0x5CuLL);
  v23 = (_OWORD *)a4;
  PtiCurrent(v11, v10);
  if ( a2 != 643 || a3 > 0x22 )
  {
    return 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  switch ( a3 )
  {
    case 7uLL:
      v12 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 31) = *(_BYTE *)(a4 + 31);
      goto LABEL_35;
    case 8uLL:
      v12 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v30 = *(_OWORD *)a4;
      v31 = *(_OWORD *)(a4 + 16);
      v19 = &v30;
      goto LABEL_31;
    case 9uLL:
LABEL_25:
      v12 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 91) = *(_BYTE *)(a4 + 91);
      goto LABEL_35;
    case 0xAuLL:
      v12 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v32[0] = *(_OWORD *)a4;
      v32[1] = *(_OWORD *)(a4 + 16);
      v32[2] = *(_OWORD *)(a4 + 32);
      v32[3] = *(_OWORD *)(a4 + 48);
      v32[4] = *(_OWORD *)(a4 + 64);
      v33 = *(_QWORD *)(a4 + 80);
      v34 = *(_DWORD *)(a4 + 88);
      v19 = v32;
      goto LABEL_31;
    case 0xBuLL:
      v12 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 27) = *(_BYTE *)(a4 + 27);
      goto LABEL_35;
    case 0xCuLL:
      v12 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v27 = *(_OWORD *)a4;
      v28 = *(_QWORD *)(a4 + 16);
      v29 = *(_DWORD *)(a4 + 24);
      v19 = &v27;
LABEL_31:
      v23 = v19;
      goto LABEL_35;
    case 0x11uLL:
      goto LABEL_25;
  }
  if ( a3 != 24 )
  {
LABEL_35:
    UserSessionState = W32GetUserSessionState(v12);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, _OWORD *, __int64))(UserSessionState
                                                                                           + 8LL * ((a6 + 6) & 0x1F)
                                                                                           + 58408))(
            a1,
            643LL,
            a3,
            v23,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v21);
    return v16;
  }
  v15 = ProbeAndCaptureSoftKbdData((struct tagSOFTKBDDATA *)a4);
  v16 = 0LL;
  if ( v15 )
  {
    if ( v25 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent(v14, v13);
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v15, (ULONG_PTR)BugCheckParameter4);
    }
    v18 = PtiCurrent(v14, v13);
    BugCheckParameter2[0] = *((_QWORD *)v18 + 48);
    v12 = (ULONG64)BugCheckParameter2;
    *((_QWORD *)v18 + 48) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v15;
    v25 = Win32FreePool;
    v23 = v15;
    goto LABEL_35;
  }
  v26 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v13);
  return v16;
}
