/*
 * XREFs of ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, struct ITypeInfo *a2)
{
  int v4; // r14d
  _DWORD *v5; // rax
  ATL::CComTypeInfoHolder::stringdispid *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // kr00_8
  bool v10; // cf
  SIZE_T v11; // rax
  OLECHAR *v12; // rax
  unsigned int v14; // r15d
  _DWORD *v15; // r12
  OLECHAR *v16; // rcx
  _DWORD *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-10h] BYREF

  v18 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, __int64 *))a2->lpVtbl->GetTypeAttr)(a2, &v18);
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)*(unsigned __int16 *)(v18 + 48);
    *((_DWORD *)this + 12) = (_DWORD)v5;
    v6 = 0LL;
    if ( (_WORD)v5 )
    {
      v7 = (unsigned int)v5;
      v17 = v5;
      v9 = (unsigned int)v5;
      v8 = 16LL * (unsigned int)v5;
      if ( !is_mul_ok(v9, 0x10uLL) )
      {
        v8 = -1LL;
      }
      v10 = __CFADD__(v8, 8LL);
      v11 = v8 + 8;
      if ( v10 )
      {
        v11 = -1LL;
      }
      v12 = (OLECHAR *)operator new(v11);
      pbstr = v12;
      if ( v12 )
      {
        *(_QWORD *)v12 = v7;
        v6 = (ATL::CComTypeInfoHolder::stringdispid *)(v12 + 4);
        `eh vector constructor iterator'(
          (char *)v12 + 8,
          16LL,
          (unsigned int)v7,
          (void (__fastcall *)(char *))ATL::CComTypeInfoHolder::stringdispid::stringdispid);
      }
      else
      {
        v6 = 0LL;
      }
    }
    if ( *((_DWORD *)this + 12) && !v6 )
    {
      *((_DWORD *)this + 12) = 0;
      return 2147942414LL;
    }
    v14 = 0;
    v15 = (_DWORD *)((char *)v6 + 12);
    while ( (signed int)v14 < *((_DWORD *)this + 12) )
    {
      v17 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, _DWORD **))a2->lpVtbl->GetFuncDesc)(a2, v14, &v17);
      if ( v4 < 0 )
      {
        if ( v6 )
        {
          ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v6);
        }
        v6 = 0LL;
        *((_DWORD *)this + 12) = 0;
        break;
      }
      pbstr = 0LL;
      v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->GetDocumentation)(
             a2,
             (unsigned int)*v17,
             &pbstr,
             0LL,
             0LL,
             0LL);
      if ( v4 < 0 )
      {
        if ( v6 )
        {
          ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v6);
        }
        v6 = 0LL;
        *((_DWORD *)this + 12) = 0;
        ((void (__fastcall *)(struct ITypeInfo *, _DWORD *))a2->lpVtbl->ReleaseFuncDesc)(a2, v17);
        SysFreeString(pbstr);
        break;
      }
      v16 = pbstr;
      pbstr = 0LL;
      *(_QWORD *)(v15 - 3) = v16;
      *(v15 - 1) = SysStringLen(v16);
      *v15 = *v17;
      ((void (__fastcall *)(struct ITypeInfo *))a2->lpVtbl->ReleaseFuncDesc)(a2);
      SysFreeString(pbstr);
      ++v14;
      v15 += 4;
    }
    *((_QWORD *)this + 5) = v6;
    ((void (__fastcall *)(struct ITypeInfo *, __int64))a2->lpVtbl->ReleaseTypeAttr)(a2, v18);
  }
  return (unsigned int)v4;
}
