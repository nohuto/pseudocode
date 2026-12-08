/*
 * XREFs of ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuSFToolbar::_GetFolderForCreateViewObject(CMenuSFToolbar *this, int a2, LPVOID *a3)
{
  __int64 v5; // rcx
  int v6; // esi
  int v7; // r14d
  unsigned int i; // r15d
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  HRESULT v13; // ebx
  __int64 v14; // r15
  _DWORD *v15; // rax
  IUnknown *v16; // r14
  int v17; // r12d
  unsigned int j; // r13d
  int lpVtbl; // eax
  unsigned int k; // edi
  __int64 v21; // r10
  LPITEMIDLIST *v22; // rdi
  IUnknown *v23; // r14
  _DWORD *lpMem; // [rsp+48h] [rbp-38h]
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-20h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
  {
    v28 = 0;
    v6 = 0;
    v7 = 0;
    for ( i = 0;
          (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
            *((_QWORD *)this + 65),
            i,
            &v28) >= 0;
          ++i )
    {
      v9 = operator new(0x38uLL);
      v10 = v9;
      if ( !v9 )
      {
        return 2147942414LL;
      }
      *v9 = 56;
      v9[1] = 16;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 65) + 144LL))(
             *((_QWORD *)this + 65),
             v28,
             v9) >= 0 )
      {
        if ( v10[12] == *((_DWORD *)this + 135) )
        {
          ++v6;
        }
        else
        {
          ++v7;
        }
      }
      operator delete(v10, (const struct std::nothrow_t *)0x38);
    }
    if ( !v6 || !v7 )
    {
      *a3 = (LPVOID)*((_QWORD *)this + 27);
      v5 = *((_QWORD *)this + 27);
      goto LABEL_39;
    }
    v12 = *((_QWORD *)this + 27);
    rclsid = 0LL;
    result = IUnknown_GetClassID(v12, (__int64)&rclsid);
    if ( (int)result < 0 )
    {
      return result;
    }
    ppv = 0LL;
    v13 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 65) + 128LL))(
              *((_QWORD *)this + 65),
              0xFFFFFFFFLL,
              0LL);
      if ( v13 >= 0 )
      {
        v14 = 0LL;
        v15 = operator new(saturated_mul((unsigned __int16)v13, 0x38uLL));
        lpMem = v15;
        if ( v15 )
        {
          v16 = (IUnknown *)(v15 + 12);
          v17 = 65280;
          for ( j = 0;
                (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
                  *((_QWORD *)this + 65),
                  j,
                  &v28) >= 0;
                ++j )
          {
            HIDWORD(v16[-6].lpVtbl) = 31;
            LODWORD(v16[-6].lpVtbl) = 56;
            v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 65) + 144LL))(
                    *((_QWORD *)this + 65),
                    v28);
            if ( v13 < 0 )
            {
              break;
            }
            if ( (LODWORD(v16->lpVtbl) == *((_DWORD *)this + 135)) == a2 )
            {
              lpVtbl = (int)v16[-5].lpVtbl;
              v16 += 7;
              v17 &= ~lpVtbl;
              v14 = (unsigned int)(v14 + 1);
            }
            else
            {
              SafeRelease<IViewSettings>(v16 - 4);
              ILFree((LPITEMIDLIST)v16[-1].lpVtbl);
            }
          }
          if ( (_DWORD)v14 )
          {
            lpMem[2] |= v17;
          }
          for ( k = 0;
                v13 >= 0;
                v13 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)ppv
                                                                                                  + 104LL))(
                        ppv,
                        &lpMem[v21 + 6],
                        *(_QWORD *)&lpMem[v21 + 4],
                        *(_QWORD *)&lpMem[v21 + 10],
                        lpMem[v21 + 2],
                        lpMem[v21 + 12]) )
          {
            if ( k >= (unsigned int)v14 )
            {
              break;
            }
            v21 = 14LL * k++;
          }
          if ( (_DWORD)v14 )
          {
            v22 = (LPITEMIDLIST *)(lpMem + 10);
            v23 = (IUnknown *)(lpMem + 4);
            do
            {
              SafeRelease<IViewSettings>(v23);
              ILFree(*v22);
              v23 += 7;
              v22 += 7;
              --v14;
            }
            while ( v14 );
          }
          CZeroInitNew::operator delete(lpMem);
          if ( v13 >= 0 )
          {
            *a3 = ppv;
            return (unsigned int)v13;
          }
        }
        else
        {
          v13 = -2147024882;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (unsigned int)v13;
  }
  *a3 = (LPVOID)*((_QWORD *)this + 27);
  v5 = *((_QWORD *)this + 27);
LABEL_39:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
