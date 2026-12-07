/*
 * XREFs of PspCallProcessNotifyRoutines
 * Callers:
 *     PspExitProcess
 *     PspInsertThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExGetExtensionTable
 *     ExReferenceCallBackBlock
 *     ExReleaseExtensionTable
 *     KeReleaseSpinLock
 *     memset_0
 *     ObfDereferenceObject
 *     PsReferenceProcessFilePointer
 *     PsTerminateProcess
 */

__int64 __fastcall PspCallProcessNotifyRoutines(_EX_RUNDOWN_REF *a1, __int64 a2, char a3)
{
  unsigned __int64 ExtensionTable; // r14
  unsigned __int64 v7; // rax
  unsigned int v8; // r12d
  int v9; // r13d
  unsigned __int64 Count; // rcx
  unsigned __int64 v11; // rsi
  __int64 *v12; // rbx
  __int64 i; // r14
  _EX_RUNDOWN_REF *v15; // rax
  _EX_RUNDOWN_REF *v16; // rsi
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // rdx
  void (__stdcall *v20)(PKSPIN_LOCK, KIRQL); // r8
  KSPIN_LOCK *v21; // rcx
  int v22; // eax
  __int128 v23; // xmm0
  char *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // [rsp+20h] [rbp-49h]
  unsigned __int64 v28; // [rsp+28h] [rbp-41h]
  unsigned __int64 v29; // [rsp+30h] [rbp-39h]
  __int64 v30; // [rsp+40h] [rbp-29h] BYREF
  int v31; // [rsp+48h] [rbp-21h]
  unsigned __int64 v32; // [rsp+50h] [rbp-19h]
  __int128 v33; // [rsp+58h] [rbp-11h]
  PVOID v34; // [rsp+68h] [rbp-1h]
  __int128 v35; // [rsp+70h] [rbp+7h]
  int v36; // [rsp+80h] [rbp+17h]
  char v37; // [rsp+D0h] [rbp+67h]
  PVOID Object; // [rsp+E8h] [rbp+7Fh] BYREF

  memset_0(&v30, 0, 0x48uLL);
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspDamExtensionHost);
  v28 = ExtensionTable;
  v7 = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
  v8 = 0;
  Object = 0LL;
  v9 = PspNotifyEnableMask & 4;
  Count = a1[200].Count;
  v11 = v7;
  v27 = v7;
  v37 = 0;
  v29 = Count;
  if ( a3 && ((PspNotifyEnableMask & 4) != 0 || ExtensionTable || v7) )
  {
    v22 = 0;
    v30 = 72LL;
    if ( Count )
    {
      v22 = 2;
    }
    v31 = v22;
    v32 = a1[90].Count;
    v23 = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
    v36 = 0;
    v33 = v23;
    if ( Count )
    {
      v34 = 0LL;
      v35 = 0LL;
      if ( a2 )
      {
        v26 = *(_QWORD *)(a2 + 416);
        if ( v26 )
        {
          v34 = *(PVOID *)v26;
          v35 = *(_OWORD *)(v26 + 8);
        }
      }
      goto LABEL_43;
    }
    if ( a2 && (v24 = *(char **)(a2 + 184)) != 0LL )
    {
      Object = *(PVOID *)(a2 + 184);
      v34 = v24;
    }
    else
    {
      PsReferenceProcessFilePointer(a1, (ULONG_PTR *)&Object);
      v24 = (char *)Object;
      v34 = Object;
      v37 = 1;
      if ( !a2 )
      {
        goto LABEL_50;
      }
    }
    if ( (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
    {
      v31 |= 1u;
      *(_QWORD *)&v35 = a2 + 240;
LABEL_41:
      v25 = *(_QWORD *)(a2 + 216);
      if ( v25 )
      {
        *((_QWORD *)&v35 + 1) = v25 + 112;
LABEL_43:
        v12 = &v30;
        goto LABEL_3;
      }
LABEL_51:
      *((_QWORD *)&v35 + 1) = 0LL;
      goto LABEL_43;
    }
LABEL_50:
    *(_QWORD *)&v35 = v24 + 88;
    if ( !a2 )
    {
      goto LABEL_51;
    }
    goto LABEL_41;
  }
  v12 = 0LL;
LABEL_3:
  if ( (PspNotifyEnableMask & 2) != 0 || v9 )
  {
    for ( i = 0LL; (unsigned int)i < 0x40; i = (unsigned int)(i + 1) )
    {
      v15 = ExReferenceCallBackBlock((signed __int64 *)&PspCreateProcessNotifyRoutine.Ptr + i);
      v16 = v15;
      if ( v15 )
      {
        v17 = v15[2].Count;
        if ( !v29 || (v17 & 4) != 0 )
        {
          if ( (v17 & 2) != 0 )
          {
            if ( v9 )
            {
              guard_dispatch_icall_no_overrides((__int64)a1, a1[58].Count, v12);
            }
          }
          else
          {
            v20 = KeReleaseSpinLock;
            v19 = a1[58].Count;
            LOBYTE(v20) = a3;
            v21 = (KSPIN_LOCK *)a1[90].Count;
            if ( (void (__stdcall *)(PKSPIN_LOCK, KIRQL))v16[1].Count == KeReleaseSpinLock )
            {
              KeReleaseSpinLock(v21, v19);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v21, v19, v20);
            }
          }
        }
        ExDereferenceCallBackBlock((signed __int64 *)&PspCreateProcessNotifyRoutine.Ptr + i, v16);
        if ( v12 )
        {
          v18 = *((_DWORD *)v12 + 16);
          if ( v18 < 0 )
          {
            v8 = *((_DWORD *)v12 + 16);
            PsTerminateProcess(a1, (unsigned int)v18);
            break;
          }
        }
      }
    }
    ExtensionTable = v28;
    v11 = v27;
  }
  if ( v11 && (!v12 || *((int *)v12 + 16) >= 0) )
  {
    guard_dispatch_icall_no_overrides((__int64)a1, a1[58].Count, v12);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
  }
  if ( ExtensionTable && (!v12 || *((int *)v12 + 16) >= 0) )
  {
    guard_dispatch_icall_no_overrides((__int64)a1, a1[58].Count, v12);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspDamExtensionHost);
  }
  if ( v37 )
  {
    ObfDereferenceObject(Object);
  }
  return v8;
}
