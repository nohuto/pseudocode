/*
 * XREFs of ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 * Callees:
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CRecycleBinBase::_ShouldCompact(CRecycleBinBase *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rdx
  unsigned __int64 *v4; // rbx
  bool v5; // bl
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  CRecycleBinBase *v8; // [rsp+30h] [rbp-28h]
  HANDLE hFindFile; // [rsp+40h] [rbp-18h]
  unsigned __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v7, this, 64);
  v4 = (unsigned __int64 *)(v3 + 88);
  do
  {
    if ( (int)CRecycleBinBaseEnum::NextSizeData((CRecycleBinBaseEnum *)v7, &v10) < 0 )
    {
      break;
    }
    v2 += v10;
    v4 = (unsigned __int64 *)((char *)this + 88);
  }
  while ( v2 <= *((_QWORD *)this + 11) );
  v5 = v2 > *v4;
  if ( hFindFile != (HANDLE)-1LL )
  {
    FindClose(hFindFile);
  }
  if ( v8 )
  {
    CRecycleBinBase::Release(v8);
  }
  return v5;
}
