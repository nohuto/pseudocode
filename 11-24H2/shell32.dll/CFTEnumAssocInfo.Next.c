/*
 * XREFs of ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFTAssocInfo@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFTEnumAssocInfo::Next(CFTEnumAssocInfo *this, struct IAssocInfo **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  int v7; // edx
  CFTAssocInfo *v8; // rax
  struct IAssocInfo *v9; // rcx
  __int64 v10; // r10
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 134);
  v5 = 0;
  v11[0] = 0;
  if ( !v4 )
  {
    v7 = *((_DWORD *)this + 3);
    if ( (v7 & 7) != 1 )
    {
      if ( (*((_DWORD *)this + 3) & 7) != 2 )
      {
        return 2147942487LL;
      }
      result = CFTEnumAssocInfo::_EnumHKCR(this, v7, v11);
      v5 = 2;
      goto LABEL_11;
    }
LABEL_10:
    result = CFTEnumAssocInfo::_EnumHKCR(this, v7, v11);
    v5 = 1;
    goto LABEL_11;
  }
  if ( v4 != 2 )
  {
    return 2147942487LL;
  }
  v7 = *((_DWORD *)this + 3);
  if ( (v7 & 7) == 1 )
  {
    goto LABEL_10;
  }
  if ( (*((_DWORD *)this + 3) & 7) != 4 )
  {
    return 2147942487LL;
  }
  result = CFTEnumAssocInfo::_EnumProgIDActions(this, v11);
LABEL_11:
  if ( !(_DWORD)result )
  {
    if ( v11[0] )
    {
      v8 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        v9 = CFTAssocInfo::CFTAssocInfo(v8);
      }
      else
      {
        v9 = 0LL;
      }
      *a2 = v9;
      if ( v9 )
      {
        v10 = *(_QWORD *)v9;
        if ( (*((_BYTE *)this + 12) & 7) == 4 )
        {
          return (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, char *))(v10 + 32))(
                   v9,
                   2LL,
                   (char *)this + 16);
        }
        else
        {
          return (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int16 *))(v10 + 24))(v9, v5, v11);
        }
      }
      else
      {
        return 2147942414LL;
      }
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
