/*
 * XREFs of NtUserfnPOWERBROADCAST
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memmove
 *     UserSetLastError
 *     xxxSendMessageEx
 */

unsigned __int64 __fastcall NtUserfnPOWERBROADCAST(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        _DWORD *a4,
        ULONG64 a5,
        char a6)
{
  unsigned int v8; // r12d
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned __int64 (__fastcall *v20)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *, ULONG64); // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int128 v24; // [rsp+40h] [rbp-58h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-48h] BYREF
  void (*v26)(void *); // [rsp+60h] [rbp-38h]

  v8 = a2;
  PtiCurrent((__int64)a1, a2);
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( (a3 & 0x8000) != 0 )
  {
    v11 = 0LL;
    if ( a4 )
    {
      ProbeForRead(a4, 0x14uLL, 1u);
      v24 = *(_OWORD *)a4;
      v13 = a4[4];
      if ( v13 + 20 < v13 )
      {
        Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v12);
        return v11;
      }
      ProbeForRead(a4, v13 + 20, 1u);
      v16 = Win32AllocPoolWithQuotaZInit(v13 + 20, 1651536725LL);
      if ( !v16 )
      {
        UserSetLastError(8);
        Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v18);
        return v11;
      }
      if ( v26 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent(v15, v14);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v16, (ULONG_PTR)BugCheckParameter4);
      }
      v17 = PtiCurrent(v15, v14);
      BugCheckParameter2[0] = *((_QWORD *)v17 + 48);
      *((_QWORD *)v17 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = v16;
      v26 = Win32FreePool;
      *(_OWORD *)v16 = v24;
      *(_DWORD *)(v16 + 16) = v13;
      memmove((void *)(v16 + 20), a4 + 5, v13);
      a4 = (_DWORD *)v16;
    }
  }
  v20 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *, ULONG64))(W32GetUserSessionState(v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v20 == xxxSendMessageEx )
  {
    v21 = xxxSendMessageEx(a1, v8, a3, (ULONG_PTR *)a4, a5);
  }
  else
  {
    v21 = v20(a1, v8, a3, (ULONG_PTR *)a4, a5);
  }
  v11 = v21;
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v22);
  return v11;
}
