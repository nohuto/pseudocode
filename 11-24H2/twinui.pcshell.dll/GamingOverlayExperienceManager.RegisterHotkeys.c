/*
 * XREFs of ?RegisterHotkeys@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?UpdateHotkeyRegistrationsTask@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::RegisterHotkeys(RTL_SRWLOCK *this)
{
  unsigned int v3; // ebx
  unsigned int v4; // r14d
  unsigned int v5; // ecx
  __int64 v6; // rax
  unsigned int v7; // r13d
  int *v8; // rdi
  const unsigned __int16 **v9; // r12
  LSTATUS ValueW; // eax
  bool v11; // sf
  unsigned int v12; // ecx
  char v13; // dl
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // edi
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp-B8h]
  unsigned int pvData[2]; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[480]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode((CloudPCHelpers *)this) == 1 )
  {
    return 0LL;
  }
  AcquireSRWLockExclusive(this + 123);
  v20 = this + 123;
  v18 = this + 124;
  v3 = 0;
  if ( LODWORD(this[124].Ptr) )
  {
    v3 = -2147418113;
LABEL_5:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
    return v3;
  }
  memset_0(v21, 0, sizeof(v21));
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  do
  {
    *(_OWORD *)&v21[v6] = *(_OWORD *)((char *)&unk_1807F0A40 + v6);
    ++v4;
    ++v5;
    v6 += 16LL;
  }
  while ( v5 < 0xC );
  v7 = 0;
  v8 = (int *)&v21[16 * v4 + 8];
  v9 = (const unsigned __int16 **)&off_180782D40;
  do
  {
    pvData[0] = 0;
    pvData[1] = 0;
    pcbData[0] = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               *(v9 - 1),
               0x10u,
               0LL,
               pvData,
               pcbData);
    v11 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v11 = 1;
    }
    if ( !v11
      && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v9, &pvData[1]) >= 0 )
    {
      v12 = pvData[0];
      if ( pvData[0] )
      {
        v13 = pvData[1];
        if ( pvData[1] )
        {
          if ( (pvData[1] & 8) == 0 )
          {
            *(v8 - 2) = 0;
            *(v8 - 1) = *((_DWORD *)v9 - 4);
            v8[1] = v12;
            v14 = *v8 | 0x4840;
            *v8 = v14;
            if ( (v13 & 1) != 0 )
            {
              v14 |= 2u;
              *v8 = v14;
            }
            if ( (v13 & 2) != 0 )
            {
              v14 |= 1u;
              *v8 = v14;
            }
            if ( (pvData[1] & 4) != 0 )
            {
              *v8 = v14 | 4;
            }
            ++v4;
            v8 += 4;
          }
        }
      }
    }
    ++v7;
    v9 += 3;
  }
  while ( v7 < 0x12 );
  v15 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _BYTE *, unsigned __int64, RTL_SRWLOCK *))(*(_QWORD *)this[55].Ptr
                                                                                           + 24LL))(
          this[55].Ptr,
          v4,
          v21,
          (unsigned __int64)&this[21] & -(__int64)(this != 0LL),
          v18);
  v16 = v15;
  if ( v15 >= 0 )
  {
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4635LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)v15);
  if ( this != (RTL_SRWLOCK *)-984LL )
  {
    ReleaseSRWLockExclusive(this + 123);
  }
  return v16;
}
