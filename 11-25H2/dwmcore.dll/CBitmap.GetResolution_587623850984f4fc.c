/*
 * XREFs of ?GetResolution@CBitmap@@UEAAJPEAN0@Z
 * Callers:
 *     ?GetResolution@CBitmap@@WCA@EAAJPEAN0@Z
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 */

__int64 __fastcall CBitmap::GetResolution(_RTL_CRITICAL_SECTION *this, double *a2, double *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 1;
  v8 = this + 1;
  EnterCriticalSection(this + 1);
  if ( a2 && a3 )
  {
    *a2 = *(float *)&this[2].OwningThread;
    *a3 = *((float *)&this[2].OwningThread + 1);
    CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v8);
    return 0LL;
  }
  else
  {
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return 2147942487LL;
  }
}
