/*
 * XREFs of ?Initialize@CInteractionRoot@@QEAAJPEAUIManipulationContext@@_N@Z
 * Callers:
 *     ?Initialize@CManipulationContext@@QEAAJ_NU_LUID@@@Z
 * Callees:
 *     ??0CInteractionContextWrapper@@QEAA@XZ
 *     ??2CInteractionContextWrapper@@SAPEAX_K@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmMousewheelInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmMousewheelInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmPenInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmPenInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmTouchInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmTouchInteractionConfigurationPrimitive@@I@Z
 *     ?Initialize@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@000_N@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionRoot::Initialize(CInteractionRoot *this, struct IManipulationContext *a2, char a3)
{
  CInteractionContextWrapper *v4; // rax
  int v5; // esi
  CInteractionContextWrapper *v7; // rax
  struct IInteractionContextWrapper *v8; // rdi
  CInteractionContextWrapper *v9; // rax
  CInteractionContextWrapper *v10; // rax
  struct IInteractionContextWrapper *v11; // rbx
  CInteractionContextWrapper *v12; // rax
  char *v13; // rbx
  struct IInteractionContextWrapper *v14; // r15
  struct IInteractionContextWrapper *v15; // rcx
  __int64 v16; // r8
  CInteractionContextWrapper *v17; // rax
  struct IInteractionContextWrapper *v18; // r13
  CInteractionContextWrapper *v19; // rax
  struct IInteractionContextWrapper *v20; // r14
  CInteractionContextWrapper *v21; // rax
  struct IInteractionContextWrapper *v23; // [rsp+38h] [rbp-28h]
  int v24; // [rsp+48h] [rbp-18h] BYREF
  int v25; // [rsp+4Ch] [rbp-14h]
  int v26; // [rsp+50h] [rbp-10h]

  *((_QWORD *)this + 172) = a2;
  v4 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v4 )
  {
    return (unsigned int)-2147024882;
  }
  v7 = CInteractionContextWrapper::CInteractionContextWrapper(v4);
  if ( (v8 = v7) == 0LL )
  {
    return (unsigned int)-2147024882;
  }
  (**(void (__fastcall ***)(CInteractionContextWrapper *))v7)(v7);
  v9 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( v9 )
  {
    v10 = CInteractionContextWrapper::CInteractionContextWrapper(v9);
    v11 = v10;
    if ( v10 )
    {
      (**(void (__fastcall ***)(CInteractionContextWrapper *))v10)(v10);
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( v12 )
  {
    v19 = CInteractionContextWrapper::CInteractionContextWrapper(v12);
    v20 = v19;
    if ( v19 )
    {
      (**(void (__fastcall ***)(CInteractionContextWrapper *))v19)(v19);
      v23 = v11;
      v21 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
      if ( !v21 )
      {
        v14 = v20;
        goto LABEL_29;
      }
      v17 = CInteractionContextWrapper::CInteractionContextWrapper(v21);
      v18 = v17;
      v14 = v20;
      if ( !v17 )
      {
LABEL_29:
        v5 = -2147024882;
        goto LABEL_14;
      }
      (**(void (__fastcall ***)(CInteractionContextWrapper *))v17)(v17);
      v5 = CInteractionProcessor::Initialize((CInteractionRoot *)((char *)this + 24), v8, v11, v20, v18, 1);
      v15 = v18;
      if ( v5 >= 0 )
      {
        v25 = -1;
        v13 = (char *)this + 112;
        v24 = 1;
        v26 = -805306369;
        *((_DWORD *)this + 34) = 0;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 112, 0xCu);
        v5 = DynArray<DwmTouchInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)this + 112, &v24, 1u);
        if ( v5 < 0 )
        {
          goto LABEL_11;
        }
        v25 = -1;
        *((_BYTE *)this + 172) |= 1u;
        v13 = (char *)this + 272;
        *((_DWORD *)this + 74) = 0;
        v24 = 1;
        v26 = -805306369;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 272, 0xCu);
        v5 = DynArray<DwmTouchInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)this + 272, &v24, 1u);
        if ( v5 < 0 )
        {
          goto LABEL_11;
        }
        v25 = -1;
        v26 = -805306369;
        *((_BYTE *)this + 332) |= 1u;
        v13 = (char *)this + 592;
        *((_DWORD *)this + 166) = -805306369;
        *((_DWORD *)this + 154) = 0;
        v24 = 1;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 592, 0xCu);
        v5 = DynArray<DwmMousewheelInteractionConfigurationPrimitive,0>::AddMultipleAndSet(
               (__int64)this + 592,
               &v24,
               1u);
        if ( v5 < 0 )
        {
          goto LABEL_11;
        }
        v25 = -1;
        *((_BYTE *)this + 652) |= 1u;
        v13 = (char *)this + 432;
        *((_DWORD *)this + 114) = 0;
        v24 = 1;
        v26 = -805306369;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 432, 0xCu);
        v5 = DynArray<DwmPenInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)this + 432, &v24, 1u);
        if ( v5 >= 0 )
        {
          *((_BYTE *)this + 492) |= 1u;
          v15 = v18;
          LOBYTE(v16) = a3;
          v14 = v20;
          v11 = v23;
          if ( !a3 )
          {
            goto LABEL_13;
          }
          (*(void (__fastcall **)(CInteractionRoot *, _QWORD, __int64, __int64))(*(_QWORD *)this + 40LL))(
            this,
            0LL,
            v16,
            1LL);
        }
        else
        {
LABEL_11:
          *((_DWORD *)v13 + 6) = 0;
          DynArrayImpl<0>::ShrinkToSize((__int64)v13, 0xCu);
          v11 = v23;
          v14 = v20;
        }
        v15 = v18;
      }
LABEL_13:
      (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v15 + 8LL))(v15);
LABEL_14:
      (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v14 + 8LL))(v14);
      goto LABEL_15;
    }
  }
  v5 = -2147024882;
LABEL_15:
  if ( v11 )
  {
    (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
  return (unsigned int)v5;
}
