/*
 * XREFs of ?SetValue@CAudioSessionPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@Upropstoreinfo_tag@@U?$default_delete@Upropstoreinfo_tag@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?IsValidProperty@CAudioSessionPropertyStore@@AEAA_NPEBUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioSessionPropertyStore::SetValue(
        CAudioSessionPropertyStore *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  unsigned int v6; // ebx
  PROPVARIANT **v7; // rsi
  PROPVARIANT **i; // r14
  PROPVARIANT *v9; // rcx
  LONGLONG v10; // rax
  HRESULT v11; // eax
  PROPVARIANT *v12; // rax
  PROPVARIANT *v13; // rbx
  HRESULT v14; // eax
  HRESULT v15; // r14d
  GUID fmtid; // xmm0
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  PROPVARIANT *v20; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+98h] [rbp+58h] BYREF

  if ( CAudioSessionPropertyStore::IsValidProperty(this, a3) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v7 = (PROPVARIANT **)((char *)this + 32);
    v21 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    for ( i = (PROPVARIANT **)((char *)this + 32); ; i = (PROPVARIANT **)&v9[2] )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *((_DWORD *)&v9->decVal + 4) == a2->pid )
      {
        v10 = *(_QWORD *)&v9->vt - *(_QWORD *)&a2->fmtid.Data1;
        if ( *(_QWORD *)&v9->vt == *(_QWORD *)&a2->fmtid.Data1 )
        {
          v10 = v9->hVal.QuadPart - *(_QWORD *)a2->fmtid.Data4;
        }
        if ( !v10 )
        {
          memset(&pvarDest, 0, sizeof(pvarDest));
          v11 = PropVariantCopy(&pvarDest, a3);
          v6 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              499LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
              (const char *)(unsigned int)v11);
LABEL_23:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
            return v6;
          }
          PropVariantClear(*i + 1);
          (*i)[1] = pvarDest;
          goto LABEL_19;
        }
      }
    }
    v12 = (PROPVARIANT *)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v12;
    v13 = v12;
    if ( !v12 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        516LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v20);
      goto LABEL_23;
    }
    *(_OWORD *)&v12[1].vt = 0LL;
    v12[1].bstrblobVal.pData = 0LL;
    v14 = PropVariantCopy(v12 + 1, a3);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        520LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)(unsigned int)v14);
      std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v20);
      v6 = v15;
      goto LABEL_23;
    }
    while ( *v7 )
    {
      v7 = (PROPVARIANT **)&(*v7)[2];
    }
    *(_QWORD *)&v13[2].vt = 0LL;
    *((_DWORD *)&v13->decVal + 4) = a2->pid;
    fmtid = a2->fmtid;
    v20 = 0LL;
    *(GUID *)&v13->vt = fmtid;
    *v7 = v13;
    std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v20);
LABEL_19:
    *((_BYTE *)this + 88) = 1;
    if ( this != (CAudioSessionPropertyStore *)-48LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    }
    return 0LL;
  }
  else
  {
    v6 = -2147023266;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      485LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)0x8007065ELL);
    return v6;
  }
}
