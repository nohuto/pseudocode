/*
 * XREFs of NtUserfnINDEVICECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     memmove
 *     UserSetLastError
 */

unsigned __int64 __fastcall NtUserfnINDEVICECHANGE(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned __int64 a5,
        char a6)
{
  ULONG_PTR *v6; // rsi
  unsigned int v8; // r13d
  const struct tagTHREADINFO **v9; // r14
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 (__fastcall *v26)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  unsigned __int64 v27; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-50h] BYREF
  void (*v29)(void *); // [rsp+68h] [rbp-40h]

  v6 = a4;
  v8 = a2;
  v9 = a1;
  v10 = (unsigned __int16)a3 & 0x8000;
  PsGetCurrentThreadWin32Thread(a1, a2);
  if ( a3 == 0x8000 || a3 == 32772 || a3 == 32775 || a3 == 32776 || a3 - 32777 < 2 )
  {
    v11 = 0LL;
    if ( !v6 )
    {
      UserSetLastError(87);
      return v11;
    }
  }
  else
  {
    v11 = 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( !v10 )
  {
LABEL_66:
    v26 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v12) + 8LL * ((a6 + 6) & 0x1F) + 58408);
    if ( v26 == xxxWrapSendMessage )
    {
      v27 = xxxWrapSendMessage(v9, v8, a3, v6);
    }
    else
    {
      v27 = ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, ULONG_PTR *, unsigned __int64))v26)(
              v9,
              v8,
              a3,
              v6,
              a5);
    }
    v11 = v27;
    goto LABEL_69;
  }
  if ( !v6 )
  {
    UserSetLastError(87);
LABEL_69:
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v18);
    return v11;
  }
  if ( (unsigned __int64)v6 >= MmUserProbeAddress )
  {
    v6 = (ULONG_PTR *)MmUserProbeAddress;
  }
  v13 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 < 0xCu || (ProbeForRead(a4, *(unsigned int *)v6, 1u), v13 + 2 < v13) )
  {
    UserSetLastError(87);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v24);
  }
  else
  {
    v6 = (ULONG_PTR *)Win32AllocPoolWithQuotaZInit(v13 + 2, 1986294613LL);
    if ( v6 )
    {
      v16 = -1LL;
      if ( v29 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent(v15, v14);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v6, (ULONG_PTR)BugCheckParameter4);
      }
      v17 = PtiCurrent(v15, v14);
      BugCheckParameter2[0] = *((_QWORD *)v17 + 48);
      *((_QWORD *)v17 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v6;
      v29 = Win32FreePool;
      memmove(v6, a4, v13);
      *((_WORD *)v6 + ((unsigned __int64)v13 >> 1)) = 0;
      if ( *(_DWORD *)v6 != v13 )
      {
        goto LABEL_69;
      }
      if ( *((_DWORD *)v6 + 1) == 3 )
      {
        if ( v13 < 0x10 )
        {
          goto LABEL_69;
        }
        do
        {
          ++v16;
        }
        while ( *((_WORD *)v6 + v16 + 6) );
        if ( (int)v16 + 1 < (unsigned int)v16 )
        {
          goto LABEL_69;
        }
        v12 = 2LL * (unsigned int)(v16 + 1);
        if ( v12 > 0xFFFFFFFF || (int)v12 + 12 < (unsigned int)v12 || (int)v12 + 12 > v13 )
        {
          goto LABEL_69;
        }
      }
      else if ( *((_DWORD *)v6 + 1) == 5 )
      {
        if ( v13 < 0x20 )
        {
          goto LABEL_69;
        }
        do
        {
          ++v16;
        }
        while ( *((_WORD *)v6 + v16 + 14) );
        if ( (int)v16 + 1 < (unsigned int)v16 )
        {
          goto LABEL_69;
        }
        v12 = 2LL * (unsigned int)(v16 + 1);
        if ( v12 > 0xFFFFFFFF || (int)v12 + 28 < (unsigned int)v12 || (int)v12 + 28 > v13 )
        {
          goto LABEL_69;
        }
      }
      else
      {
        v12 = (unsigned int)(*((_DWORD *)v6 + 1) - 6);
        if ( *((_DWORD *)v6 + 1) == 6 )
        {
          if ( v13 < 0x38 )
          {
            goto LABEL_69;
          }
          if ( a3 == 32774 )
          {
            v18 = *((int *)v6 + 12);
            if ( (int)v18 >= 0 )
            {
              if ( (v18 & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( (int)v18 + 52 > v13 )
              {
                goto LABEL_69;
              }
              v21 = (unsigned __int64)v6 + v18 + 52;
              if ( v21 < (unsigned __int64)v6 + 52 )
              {
                goto LABEL_69;
              }
              do
              {
                ++v16;
              }
              while ( *(_WORD *)(v21 + 2 * v16) );
              if ( (int)v16 + 1 < (unsigned int)v16 )
              {
                goto LABEL_69;
              }
              v22 = 2LL * (unsigned int)(v16 + 1);
              if ( v22 > 0xFFFFFFFF )
              {
                goto LABEL_69;
              }
              v23 = v22 + 52;
              if ( (int)v22 + 52 < (unsigned int)v22 )
              {
                goto LABEL_69;
              }
              v12 = (unsigned int)v18 + v23;
              if ( (unsigned int)v12 < v23 || (unsigned int)v12 > v13 )
              {
                goto LABEL_69;
              }
            }
          }
        }
        else if ( *((_DWORD *)v6 + 1) == 7 )
        {
          if ( v13 < 0x1A0 )
          {
            goto LABEL_69;
          }
          do
          {
            ++v16;
          }
          while ( *((_WORD *)v6 + v16 + 8) );
          if ( (int)v16 + 1 < (unsigned int)v16 )
          {
            goto LABEL_69;
          }
          v12 = 2LL * (unsigned int)(v16 + 1);
          if ( v12 > 0xFFFFFFFF || (int)v12 + 16 < (unsigned int)v12 || (int)v12 + 16 > v13 )
          {
            goto LABEL_69;
          }
        }
      }
      v9 = a1;
      goto LABEL_66;
    }
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v19);
  }
  return v11;
}
