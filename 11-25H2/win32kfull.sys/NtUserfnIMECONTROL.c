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
  ULONG64 v11; // rcx
  __int64 v12; // rdx
  struct tagSOFTKBDDATA *v13; // rdi
  __int64 v14; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v16; // rax
  __int128 *v17; // rax
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  _OWORD *v21; // [rsp+30h] [rbp-108h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+38h] [rbp-100h] BYREF
  void (*v23)(void *); // [rsp+48h] [rbp-F0h]
  __int64 v24; // [rsp+50h] [rbp-E8h]
  __int128 v25; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-C8h]
  int v27; // [rsp+78h] [rbp-C0h]
  __int128 v28; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v29; // [rsp+90h] [rbp-A8h]
  _OWORD v30[5]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-48h]
  int v32; // [rsp+F8h] [rbp-40h]

  v28 = 0LL;
  v29 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  memset_0(v30, 0, 0x5CuLL);
  v21 = (_OWORD *)a4;
  PtiCurrent();
  if ( a2 != 643 || a3 > 0x22 )
  {
    return 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  switch ( a3 )
  {
    case 7uLL:
      v11 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 31) = *(_BYTE *)(a4 + 31);
      goto LABEL_35;
    case 8uLL:
      v11 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v28 = *(_OWORD *)a4;
      v29 = *(_OWORD *)(a4 + 16);
      v17 = &v28;
      goto LABEL_31;
    case 9uLL:
LABEL_25:
      v11 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 91) = *(_BYTE *)(a4 + 91);
      goto LABEL_35;
    case 0xAuLL:
      v11 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v30[0] = *(_OWORD *)a4;
      v30[1] = *(_OWORD *)(a4 + 16);
      v30[2] = *(_OWORD *)(a4 + 32);
      v30[3] = *(_OWORD *)(a4 + 48);
      v30[4] = *(_OWORD *)(a4 + 64);
      v31 = *(_QWORD *)(a4 + 80);
      v32 = *(_DWORD *)(a4 + 88);
      v17 = v30;
      goto LABEL_31;
    case 0xBuLL:
      v11 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 27) = *(_BYTE *)(a4 + 27);
      goto LABEL_35;
    case 0xCuLL:
      v11 = MmUserProbeAddress;
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v25 = *(_OWORD *)a4;
      v26 = *(_QWORD *)(a4 + 16);
      v27 = *(_DWORD *)(a4 + 24);
      v17 = &v25;
LABEL_31:
      v21 = v17;
      goto LABEL_35;
    case 0x11uLL:
      goto LABEL_25;
  }
  if ( a3 != 24 )
  {
LABEL_35:
    UserSessionState = W32GetUserSessionState(v11, v10);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, _OWORD *, __int64))(UserSessionState
                                                                                           + 8LL * ((a6 + 6) & 0x1F)
                                                                                           + 58408))(
            a1,
            643LL,
            a3,
            v21,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v19);
    return v14;
  }
  v13 = ProbeAndCaptureSoftKbdData((struct tagSOFTKBDDATA *)a4);
  v14 = 0LL;
  if ( v13 )
  {
    if ( v23 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v13, (ULONG_PTR)BugCheckParameter4);
    }
    v16 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v16 + 48);
    v11 = (ULONG64)BugCheckParameter2;
    *((_QWORD *)v16 + 48) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v13;
    v23 = Win32FreePool;
    v21 = v13;
    goto LABEL_35;
  }
  v24 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v12);
  return v14;
}
