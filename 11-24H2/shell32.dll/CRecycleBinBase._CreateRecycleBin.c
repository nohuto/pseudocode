/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleBin(CRecycleBinBase *this)
{
  int RecreatableRecycleBinLocation; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  pv = 0LL;
  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(
                                    *((_QWORD *)this + 5),
                                    1LL,
                                    0LL,
                                    0LL,
                                    (__int64)&v5,
                                    (__int64)&pv);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(*((_QWORD *)this + 5));
    if ( RecreatableRecycleBinLocation >= 0 )
    {
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecreatableRecycleBinLocation;
}
