/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x180199E50
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x18034DAA4 (McTemplateU0zq_EtwEventWriteTransfer.c)
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803E7BB0 (-TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskCondition::Eval(CTaskCondition *this, enum tagCACHEDTASKCONDITION *a2, int a3, int *a4)
{
  int v4; // ebx
  __int64 v8; // rcx
  unsigned int v9; // esi
  int *v10; // r14
  int v11; // edx
  __int64 (__fastcall *v12)(struct INamedPropertyStore *, int *); // rax
  struct INamedPropertyStore *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx

  v4 = 0;
  if ( !a4 )
  {
    v9 = -2147024809;
    goto LABEL_20;
  }
  v8 = *((_QWORD *)this + 3) == 0LL ? 0x8000FFFF : 0;
  v9 = v8;
  if ( !*((_QWORD *)this + 3) )
    goto LABEL_20;
  v10 = (int *)((char *)this + 40);
  if ( !a2 )
    goto LABEL_7;
  if ( *v10 >= a3 )
  {
LABEL_20:
    *a4 = 0;
    return v9;
  }
  v11 = *((_DWORD *)a2 + *v10);
  if ( v11 )
  {
    *a4 = v11 == 1;
    goto LABEL_14;
  }
LABEL_7:
  v12 = (__int64 (__fastcall *)(struct INamedPropertyStore *, int *))*((_QWORD *)this + 3);
  v13 = (struct INamedPropertyStore *)*((_QWORD *)this + 4);
  if ( v12 == TaskCondEval_RegvalEquals )
    v14 = TaskCondEval_RegvalEquals(v13, a4);
  else
    v14 = v12(v13, a4);
  v9 = v14;
  if ( v14 < 0 )
    goto LABEL_18;
  if ( a2 )
  {
    v15 = *v10;
    if ( !*((_DWORD *)&off_180623FA0 + 6 * v15 + 2) )
    {
      v10 = (int *)((char *)this + 40);
      v8 = 2 - (unsigned int)(*a4 != 0);
      *((_DWORD *)a2 + v15) = v8;
    }
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(
      v8,
      &Shell32_ControlPanel_TaskStateCondition,
      (&off_180623FA0)[3 * *v10],
      (unsigned int)*a4);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
LABEL_18:
    *a4 = v4;
  }
  return v9;
}
