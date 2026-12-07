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
        unsigned int a2,
        unsigned __int64 a3,
        _DWORD *a4,
        ULONG64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // r15d
  ULONG_PTR v15; // rbx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned __int64 (__fastcall *v19)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *, ULONG64); // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  __int128 v23; // [rsp+40h] [rbp-58h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-48h] BYREF
  void (*v25)(void *); // [rsp+60h] [rbp-38h]

  PtiCurrent();
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( (a3 & 0x8000) != 0 )
  {
    v12 = 0LL;
    if ( a4 )
    {
      ProbeForRead(a4, 0x14uLL, 1u);
      v23 = *(_OWORD *)a4;
      v14 = a4[4];
      if ( v14 + 20 < v14 )
      {
        Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v13);
        return v12;
      }
      ProbeForRead(a4, v14 + 20, 1u);
      v15 = Win32AllocPoolWithQuotaZInit(v14 + 20, 1651536725LL);
      if ( !v15 )
      {
        UserSetLastError(8);
        Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v17);
        return v12;
      }
      if ( v25 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v15, (ULONG_PTR)BugCheckParameter4);
      }
      v16 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v16 + 48);
      *((_QWORD *)v16 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = v15;
      v25 = Win32FreePool;
      *(_OWORD *)v15 = v23;
      *(_DWORD *)(v15 + 16) = v14;
      memmove((void *)(v15 + 20), a4 + 5, v14);
      a4 = (_DWORD *)v15;
    }
  }
  v19 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *, ULONG64))(W32GetUserSessionState(v11, v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v19 == xxxSendMessageEx )
  {
    v20 = xxxSendMessageEx(a1, a2, a3, (ULONG_PTR *)a4, a5);
  }
  else
  {
    v20 = v19(a1, a2, a3, (ULONG_PTR *)a4, a5);
  }
  v12 = v20;
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v21);
  return v12;
}
