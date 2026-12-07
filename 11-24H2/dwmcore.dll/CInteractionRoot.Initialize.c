/*
 * XREFs of ?Initialize@CInteractionRoot@@QEAAJPEAUIManipulationContext@@_N@Z
 * Callers:
 *     ?Initialize@CManipulationContext@@QEAAJ_NK@Z
 * Callees:
 *     ??0CInteractionContextWrapper@@QEAA@XZ
 *     ??2CInteractionContextWrapper@@SAPEAX_K@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmMousewheelInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmMousewheelInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmPenInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmPenInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmTouchInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmTouchInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmTouchpadInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmTouchpadInteractionConfigurationPrimitive@@I@Z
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
  struct IInteractionContextWrapper *v8; // r14
  CInteractionContextWrapper *v9; // rax
  CInteractionContextWrapper *v10; // rax
  struct IInteractionContextWrapper *v11; // rbx
  CInteractionContextWrapper *v12; // rax
  CInteractionContextWrapper *v13; // rax
  struct IInteractionContextWrapper *v14; // r13
  CInteractionContextWrapper *v15; // rax
  struct IInteractionContextWrapper *v16; // r15
  struct IInteractionContextWrapper *v17; // rdi
  CInteractionContextWrapper *v18; // rax
  struct IInteractionContextWrapper *v19; // rdi
  int v20; // eax
  CInteractionContextWrapper *v21; // rcx
  char *v22; // rdi
  __int64 v23; // r8
  CInteractionContextWrapper *v25; // [rsp+38h] [rbp-28h]
  int v26; // [rsp+40h] [rbp-20h] BYREF
  int v27; // [rsp+44h] [rbp-1Ch]
  int v28; // [rsp+48h] [rbp-18h]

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
    v13 = CInteractionContextWrapper::CInteractionContextWrapper(v12);
    v14 = v13;
    if ( v13 )
    {
      (**(void (__fastcall ***)(CInteractionContextWrapper *))v13)(v13);
      v15 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
      if ( !v15 || (v18 = CInteractionContextWrapper::CInteractionContextWrapper(v15), v25 = v18, (v19 = v18) == 0LL) )
      {
        v5 = -2147024882;
        v16 = v8;
        v17 = v14;
LABEL_20:
        (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v17 + 8LL))(v17);
        goto LABEL_21;
      }
      (**(void (__fastcall ***)(CInteractionContextWrapper *))v18)(v18);
      v20 = CInteractionProcessor::Initialize((CInteractionRoot *)((char *)this + 24), v8, v11, v14, v19, 1);
      v21 = v25;
      v5 = v20;
      v16 = v8;
      v17 = v14;
      if ( v20 >= 0 )
      {
        v27 = -1;
        v22 = (char *)this + 112;
        v28 = -805306369;
        v26 = 1;
        *((_DWORD *)this + 34) = 0;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 112, 0xCu);
        v5 = DynArray<DwmTouchInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)this + 112, &v26, 1u);
        if ( v5 < 0 )
        {
          goto LABEL_17;
        }
        v27 = -1;
        v22 = (char *)this + 272;
        v28 = -805306369;
        *((_BYTE *)this + 172) |= 1u;
        *((_DWORD *)this + 74) = 0;
        v26 = 1;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 272, 0xCu);
        v5 = DynArray<DwmTouchpadInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)this + 272, &v26, 1u);
        if ( v5 < 0 )
        {
          goto LABEL_17;
        }
        v27 = -1;
        *((_BYTE *)this + 332) |= 1u;
        v22 = (char *)this + 592;
        v26 = 1;
        *((_DWORD *)this + 166) = -805306369;
        *((_DWORD *)this + 154) = 0;
        v28 = -805306369;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 592, 0xCu);
        v5 = DynArray<DwmMousewheelInteractionConfigurationPrimitive,0>::AddMultipleAndSet(
               (__int64)this + 592,
               &v26,
               1u);
        if ( v5 < 0 )
        {
          goto LABEL_17;
        }
        v27 = -1;
        *((_BYTE *)this + 652) |= 1u;
        v22 = (char *)this + 432;
        *((_DWORD *)this + 114) = 0;
        v26 = 1;
        v28 = -805306369;
        DynArrayImpl<0>::ShrinkToSize((__int64)this + 432, 0xCu);
        v5 = DynArray<DwmPenInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)this + 432, &v26, 1u);
        if ( v5 < 0 )
        {
LABEL_17:
          *((_DWORD *)v22 + 6) = 0;
          DynArrayImpl<0>::ShrinkToSize((__int64)v22, 0xCu);
          v16 = v8;
          v17 = v14;
        }
        else
        {
          *((_BYTE *)this + 492) |= 1u;
          v16 = v8;
          LOBYTE(v23) = a3;
          v17 = v14;
          v21 = v25;
          if ( !a3 )
          {
            goto LABEL_19;
          }
          (*(void (__fastcall **)(CInteractionRoot *, _QWORD, __int64, __int64))(*(_QWORD *)this + 40LL))(
            this,
            0LL,
            v23,
            1LL);
        }
        v21 = v25;
      }
LABEL_19:
      (*(void (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)v21 + 8LL))(v21);
      goto LABEL_20;
    }
  }
  v5 = -2147024882;
  v16 = v8;
LABEL_21:
  if ( v11 )
  {
    (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v16 + 8LL))(v16);
  return (unsigned int)v5;
}
