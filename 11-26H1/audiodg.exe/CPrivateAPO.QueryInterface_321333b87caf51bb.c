/*
 * XREFs of ?QueryInterface@CPrivateAPO@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPrivateAPO@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrivateAPO@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrivateAPO@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrivateAPO@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrivateAPO@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrivateAPO@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrivateAPO@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrivateAPO::QueryInterface(CPrivateAPO *this, unsigned __int64 a2, void **a3)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( *((_BYTE *)this + 80) )
  {
    if ( *(_QWORD *)&GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c.Data1 == *(_QWORD *)a2
      && *(_QWORD *)GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c.Data4 == *(_QWORD *)(a2 + 8) )
    {
      v3 = 173LL;
      goto LABEL_3;
    }
    if ( *(_QWORD *)&GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8.Data1 == *(_QWORD *)a2
      && *(_QWORD *)GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8.Data4 == *(_QWORD *)(a2 + 8) )
    {
      v3 = 174LL;
      goto LABEL_3;
    }
    if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data1
      && *(_QWORD *)(a2 + 8) == *(_QWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4 )
    {
      a2 = (unsigned __int64)this + 8;
    }
    else
    {
      if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)(a2 + 8) == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        *a3 = this;
        v5 = *(_QWORD *)this;
        goto LABEL_14;
      }
      if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10.Data1
        && *(_QWORD *)(a2 + 8) == *(_QWORD *)GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10.Data4
        && *((_QWORD *)this + 12) )
      {
        a2 = (unsigned __int64)this + 16;
      }
      else if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1.Data1
             && *(_QWORD *)(a2 + 8) == *(_QWORD *)GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1.Data4
             && *((_QWORD *)this + 12) )
      {
        a2 = (unsigned __int64)this + 56;
      }
      else if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2.Data1
             && *(_QWORD *)(a2 + 8) == *(_QWORD *)GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2.Data4
             && *((_QWORD *)this + 12)
             && *((_BYTE *)this + 81) )
      {
        a2 = (unsigned __int64)this + 32;
      }
      else
      {
        if ( *(_QWORD *)a2 != *(_QWORD *)&GUID_f59db348_e341_49dd_9f94_03c17eae208f.Data1
          || *(_QWORD *)(a2 + 8) != *(_QWORD *)GUID_f59db348_e341_49dd_9f94_03c17eae208f.Data4
          || !*((_QWORD *)this + 12)
          || !*((_BYTE *)this + 82) )
        {
          v4 = -2147467262;
          if ( (***((int (__fastcall ****)(_QWORD, unsigned __int64, void **, CPrivateAPO *))this + 11))(
                 *((_QWORD *)this + 11),
                 a2,
                 a3,
                 this) >= 0 )
          {
            return 0;
          }
          return v4;
        }
        a2 = (unsigned __int64)this + 40;
      }
    }
    *a3 = (void *)(a2 & -(__int64)(this != 0LL));
    v5 = *(_QWORD *)this;
LABEL_14:
    (*(void (__fastcall **)(CPrivateAPO *, unsigned __int64, void **, CPrivateAPO *))(v5 + 8))(this, a2, a3, this);
    return 0LL;
  }
  v3 = 170LL;
LABEL_3:
  v4 = -2147467262;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)0x80004002LL);
  return v4;
}
