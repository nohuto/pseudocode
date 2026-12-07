/*
 * XREFs of ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?hFindIcmDIB@BRUSH@@QEAAPEAUHBITMAP__@@PEAX@Z
 *     HmgIncrementShareReferenceCount
 *     PALLOCNOZ
 */

__int64 __fastcall BRUSH::bAddIcmDIB(BRUSH *this, void *a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v9; // r8
  _QWORD *v10; // rdi
  struct _BASEOBJECT *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _FAST_MUTEX **v16; // rbx
  _BYTE v17[32]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v18; // [rsp+40h] [rbp-18h]

  v7 = 0;
  if ( BRUSH::hFindIcmDIB(this, a2, a3, a4) )
  {
    return 0LL;
  }
  SURFREF::SURFREF((SURFREF *)v17, a3);
  if ( v18 )
  {
    v10 = PALLOCNOZ(0x18uLL, 1818518087LL, v9);
    if ( v10 )
    {
      v11 = v18;
      HmgIncrementShareReferenceCount(v18);
      ++*((_DWORD *)v11 + 42);
      *v10 = a2;
      v10[1] = a3;
      v12 = *((_QWORD *)this + 11);
      v10[2] = v12;
      v16 = *(_FAST_MUTEX ***)(W32GetSessionState(v12, v13, v14, v15) + 88);
      KeAcquireGuardedMutex(*v16 + 26);
      *((_QWORD *)this + 11) = v10;
      KeReleaseGuardedMutex(*v16 + 26);
      v7 = 1;
    }
  }
  SURFREF::~SURFREF((SURFREF *)v17);
  return v7;
}
