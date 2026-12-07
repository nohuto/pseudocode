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

__int64 __fastcall BRUSH::bAddIcmDIB(BRUSH *this, void *a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // r8
  _QWORD *v9; // rdi
  struct _BASEOBJECT *v10; // rbx
  __int64 v11; // rcx
  _FAST_MUTEX **v12; // rbx
  _BYTE v13[32]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v14; // [rsp+40h] [rbp-18h]

  v6 = 0;
  if ( BRUSH::hFindIcmDIB(this, a2) )
  {
    return 0LL;
  }
  SURFREF::SURFREF((SURFREF *)v13, a3);
  if ( v14 )
  {
    v9 = PALLOCNOZ(0x18uLL, 1818518087LL, v8);
    if ( v9 )
    {
      v10 = v14;
      HmgIncrementShareReferenceCount(v14);
      ++*((_DWORD *)v10 + 42);
      *v9 = a2;
      v9[1] = a3;
      v11 = *((_QWORD *)this + 11);
      v9[2] = v11;
      v12 = *(_FAST_MUTEX ***)(W32GetSessionState(v11) + 88);
      KeAcquireGuardedMutex(*v12 + 26);
      *((_QWORD *)this + 11) = v9;
      KeReleaseGuardedMutex(*v12 + 26);
      v6 = 1;
    }
  }
  SURFREF::~SURFREF((SURFREF *)v13);
  return v6;
}
