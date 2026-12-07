/*
 * XREFs of ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 * Callers:
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1MALLOCOBJ@@QEAA@XZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     __security_check_cookie
 *     memmove
 *     wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___
 */

void __fastcall UMPDOBJ::BackPropagateLargeBitmapBits(UMPDOBJ *this, struct _SURFOBJ *a2, void *a3, int a4)
{
  bool v7; // zf
  char *v8; // rcx
  void *v9; // rcx
  ULONG *p_cjBits; // rdi
  void *v11; // rbx
  void *Src; // [rsp+20h] [rbp-A8h] BYREF
  PEPROCESS Process; // [rsp+28h] [rbp-A0h] BYREF
  PVOID *v14; // [rsp+30h] [rbp-98h] BYREF
  char v15; // [rsp+38h] [rbp-90h]
  char *v16; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-68h] BYREF

  if ( a4 )
  {
    v17[1] = a3;
    v7 = (UMPDOBJ *)((char *)this + 400) == 0LL;
    v8 = (char *)this + 400;
    v16 = v8;
    if ( !v7 )
    {
      GreAcquirePushLockExclusive((__int64)v8);
    }
    v9 = (void *)*((_QWORD *)this + 51);
    if ( v9 )
    {
      ObfReferenceObject(v9);
      Process = (PEPROCESS)*((_QWORD *)this + 51);
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v16, 0);
      v17[0] = &Process;
      wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___((__int64)&v14, v17);
      if ( PsGetProcessId(Process) == *(HANDLE *)(*((_QWORD *)this + 53) + 32LL) )
      {
        p_cjBits = &a2->cjBits;
        v17[2] = &a2->cjBits;
        MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Src, a2->cjBits);
        v11 = Src;
        if ( Src )
        {
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(Process, &ApcState);
          memmove(v11, a2->pvBits, *p_cjBits);
          KeUnstackDetachProcess(&ApcState);
          memmove(a3, v11, *p_cjBits);
        }
        MALLOCOBJ::~MALLOCOBJ(&Src);
      }
      if ( v15 )
      {
        ObfDereferenceObject(*v14);
      }
    }
    else
    {
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v16, 0);
    }
  }
}
