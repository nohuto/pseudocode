/*
 * XREFs of ?SetValue@CAudioSessionPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@Upropstoreinfo_tag@@U?$default_delete@Upropstoreinfo_tag@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioSessionPropertyStore::SetValue(
        CAudioSessionPropertyStore *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  unsigned int vt; // r9d
  bool v7; // zf
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  bool v11; // zf
  unsigned int v12; // r9d
  bool v13; // zf
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // r9d
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned int v20; // ebx
  _RTL_CRITICAL_SECTION *v21; // rsi
  PROPVARIANT **v22; // rdi
  PROPVARIANT **i; // r14
  PROPVARIANT *v24; // rcx
  LONGLONG v25; // rax
  HRESULT v26; // eax
  PROPVARIANT *v27; // rax
  PROPVARIANT *v28; // rbx
  HRESULT v29; // eax
  HRESULT v30; // r14d
  DWORD pid; // eax
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  PROPVARIANT *v35; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v36; // [rsp+90h] [rbp+50h] BYREF

  vt = a3->vt;
  if ( vt > 0x46 )
  {
    v13 = vt == 8196;
LABEL_30:
    if ( !v13 )
    {
LABEL_31:
      v20 = -2147023266;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        493LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007065ELL);
      return v20;
    }
    goto LABEL_32;
  }
  if ( vt == 70 )
  {
    goto LABEL_32;
  }
  if ( vt <= 0x12 )
  {
    if ( vt == 18 )
    {
      goto LABEL_32;
    }
    if ( vt > 7 )
    {
      v14 = vt - 8;
      if ( !v14 )
      {
        goto LABEL_32;
      }
      v15 = v14 - 2;
      if ( !v15 )
      {
        goto LABEL_32;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        goto LABEL_32;
      }
      v17 = v16 - 3;
      if ( !v17 )
      {
        goto LABEL_31;
      }
      v12 = v17 - 2;
      v11 = v12 == 0;
      goto LABEL_13;
    }
    if ( vt == 7 || !a3->vt )
    {
      goto LABEL_32;
    }
    v8 = vt - 2;
    v7 = v8 == 0;
LABEL_9:
    if ( v7 )
    {
      goto LABEL_32;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_32;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_32;
    }
    v12 = v10 - 1;
    v11 = v12 == 0;
LABEL_13:
    if ( v11 )
    {
      goto LABEL_32;
    }
    v13 = v12 == 1;
    goto LABEL_30;
  }
  if ( vt > 0x40 )
  {
    v13 = vt == 65;
    goto LABEL_30;
  }
  if ( vt == 64 )
  {
    goto LABEL_32;
  }
  if ( vt <= 0x18 )
  {
    if ( vt == 24 )
    {
      goto LABEL_31;
    }
    v8 = vt - 19;
    v7 = v8 == 0;
    goto LABEL_9;
  }
  v18 = vt - 25;
  if ( !v18 )
  {
    goto LABEL_31;
  }
  v19 = v18 - 5;
  if ( v19 )
  {
    v13 = v19 == 1;
    goto LABEL_30;
  }
LABEL_32:
  v21 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v22 = (PROPVARIANT **)((char *)this + 32);
  v36 = v21;
  for ( i = (PROPVARIANT **)((char *)this + 32); ; i = (PROPVARIANT **)&v24[2] )
  {
    v24 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *((_DWORD *)&v24->decVal + 4) == a2->pid )
    {
      v25 = *(_QWORD *)&v24->vt - *(_QWORD *)&a2->fmtid.Data1;
      if ( *(_QWORD *)&v24->vt == *(_QWORD *)&a2->fmtid.Data1 )
      {
        v25 = v24->hVal.QuadPart - *(_QWORD *)a2->fmtid.Data4;
      }
      if ( !v25 )
      {
        memset(&pvarDest, 0, sizeof(pvarDest));
        v26 = PropVariantCopy(&pvarDest, a3);
        v20 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            507LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
            (const char *)(unsigned int)v26);
LABEL_52:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v36);
          return v20;
        }
        PropVariantClear(*i + 1);
        (*i)[1] = pvarDest;
        goto LABEL_48;
      }
    }
  }
  v27 = (PROPVARIANT *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v35 = v27;
  v28 = v27;
  if ( !v27 )
  {
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      524LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v35);
    goto LABEL_52;
  }
  *(_OWORD *)&v27[1].vt = 0LL;
  v27[1].bstrblobVal.pData = 0LL;
  v29 = PropVariantCopy(v27 + 1, a3);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      528LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)(unsigned int)v29);
    std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v35);
    v20 = v30;
    goto LABEL_52;
  }
  while ( *v22 )
  {
    v22 = (PROPVARIANT **)&(*v22)[2];
  }
  *(_QWORD *)&v28[2].vt = 0LL;
  pid = a2->pid;
  v35 = 0LL;
  *((_DWORD *)&v28->decVal + 4) = pid;
  *(GUID *)&v28->vt = a2->fmtid;
  *v22 = v28;
  std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v35);
LABEL_48:
  *((_BYTE *)this + 88) = 1;
  if ( v21 )
  {
    LeaveCriticalSection(v21);
  }
  return 0LL;
}
