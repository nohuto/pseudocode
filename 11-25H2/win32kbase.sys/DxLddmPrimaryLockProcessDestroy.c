/*
 * XREFs of ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxLddmFindProcessEntry
 *     GreDeleteFastMutex
 *     vSpUnTearDownSprites
 */

void __fastcall DxLddmPrimaryLockProcessDestroy(__int64 *a1, int a2, unsigned int *a3)
{
  __int64 *ProcessEntry; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 *v11; // rax
  int v12; // eax
  void (__fastcall *v13)(__int64, char *); // rax
  int (*v14)(void); // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx

  ProcessEntry = DxLddmFindProcessEntry(a1 + 327, a2);
  v9 = ProcessEntry;
  if ( ProcessEntry )
  {
    v10 = *ProcessEntry;
    if ( *(__int64 **)(*ProcessEntry + 8) != ProcessEntry || (v11 = (__int64 *)ProcessEntry[1], (__int64 *)*v11 != v9) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    v12 = *((_DWORD *)v9 + 5);
    if ( v12 )
    {
      *((_DWORD *)a1 + 658) -= v12;
      v13 = (void (__fastcall *)(__int64, char *))a1[330];
      if ( v13 )
      {
        v13(a1[223], (char *)v9 + 28);
      }
      v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v6, v7, v8) + 24) + 48LL);
      if ( v14 && v14() >= 0 )
      {
        vSpUnTearDownSprites((__int64)a1, (__int64)v9 + 28, v15, v16);
      }
    }
    v17 = *a3 + *((_DWORD *)v9 + 6);
    if ( v17 < *a3 )
    {
      v17 = -1;
    }
    *a3 = v17;
    GreDeleteFastMutex((char *)v9);
  }
}
