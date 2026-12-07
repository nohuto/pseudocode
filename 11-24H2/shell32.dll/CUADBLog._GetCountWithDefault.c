/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  int v11; // ecx
  int v13; // eax
  const struct FNNRW3 *v14; // r8
  LPCWCH v15; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v16; // [rsp+28h] [rbp-40h]

  CUADBLog::_LoadSession(this);
  v16 = a2;
  v15 = (LPCWCH)this;
  if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
  {
    v8 = CUADBLog::s_Read(a4, 0x48u, &v15);
  }
  else
  {
    v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v15);
  }
  if ( v8 < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v16 = L"UEME_CTLCUACount:ctor";
      if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      {
        v13 = CUADBLog::s_Read(a4, 0x48u, &v15);
      }
      else
      {
        v13 = CUADBLog::s_Nrw3Info(a4, 0x48u, &v15);
      }
      if ( v13 < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v14, (struct NRWINFO *)&v15);
      }
      else
      {
        *((_DWORD *)a4 + 20) |= 1u;
      }
    }
  }
  else
  {
    *((_DWORD *)a4 + 20) |= 1u;
    v9 = 0;
  }
  v10 = *((_DWORD *)a4 + 20);
  *((_QWORD *)a4 + 9) = (char *)this + 1224;
  if ( (v10 & 1) == 0 )
  {
    *((_DWORD *)a4 + 1) = 0;
    v10 |= 1u;
    *((_DWORD *)a4 + 2) = 0;
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 17) = 0;
    *(_DWORD *)a4 = -1;
    *((_DWORD *)a4 + 20) = v10;
  }
  v11 = *(_DWORD *)a4;
  if ( *(_DWORD *)a4 == -1 )
  {
    *((_DWORD *)a4 + 20) = v10 | 2;
LABEL_10:
    v11 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
    goto LABEL_11;
  }
  if ( v11 < 0 )
  {
    goto LABEL_10;
  }
LABEL_11:
  *(_DWORD *)a4 = v11;
  return v9;
}
