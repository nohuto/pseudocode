/*
 * XREFs of ?NDQueryInterface@CSystemEffectWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QIInternal@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::NDQueryInterface(void **this, const struct _GUID *a2, void **a3)
{
  int v3; // ebp
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  CSystemEffectWrapper *v23; // rcx
  void **v25; // rdx
  void (**v26)(void); // rax
  void **v27; // rbx
  void **v28; // rdx
  void **v29; // rdx
  void **v30; // r8
  void **v31; // rcx
  void **v32; // rdx
  void **v33; // rcx
  void **v34; // rcx
  void **v35; // rcx
  void **v36; // rcx
  void **v37; // rcx
  void **v38; // rcx
  void **v39; // rdx
  void **v40; // rdi
  void **v41; // rcx
  void **v42; // rcx
  void **v43; // rdx
  void **v44; // rcx

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
  {
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
  }
  if ( !v6 )
  {
    v25 = this - 15;
    v23 = (CSystemEffectWrapper *)(this - 16);
    if ( !v23 )
    {
      v25 = 0LL;
    }
    *a3 = v25;
LABEL_56:
    v26 = *(void (***)(void))v23;
    goto LABEL_57;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10.Data1 )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10.Data4;
  }
  if ( !v7 )
  {
    v27 = this - 16;
    if ( !this[7] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 7);
      if ( v3 >= 0 )
      {
        v32 = this - 15;
        if ( !v27 )
        {
          v32 = 0LL;
        }
        *a3 = v32;
      }
      return (unsigned int)v3;
    }
    v28 = this - 15;
LABEL_61:
    if ( !v27 )
    {
      v28 = 0LL;
    }
    *a3 = v28;
    v26 = (void (**)(void))*v27;
    goto LABEL_57;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8.Data1 )
  {
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8.Data4;
  }
  if ( !v8 )
  {
    v27 = this - 16;
    if ( !this[9] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 9);
      if ( v3 >= 0 )
      {
        v38 = this - 13;
        if ( !v27 )
        {
          v38 = 0LL;
        }
        *a3 = v38;
      }
      return (unsigned int)v3;
    }
    v28 = this - 13;
    goto LABEL_61;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c.Data1 )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c.Data4;
  }
  if ( !v9 )
  {
    v27 = this - 16;
    if ( !this[8] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 8);
      if ( v3 >= 0 )
      {
        v36 = this - 12;
        if ( !v27 )
        {
          v36 = 0LL;
        }
        *a3 = v36;
      }
      return (unsigned int)v3;
    }
    v28 = this - 12;
    goto LABEL_61;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5fa00f27_add6_499a_8a9d_6b98521fa75b.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5fa00f27_add6_499a_8a9d_6b98521fa75b.Data1 )
  {
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5fa00f27_add6_499a_8a9d_6b98521fa75b.Data4;
  }
  if ( !v10 )
  {
    v30 = this + 10;
    goto LABEL_71;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56.Data1 )
  {
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56.Data4;
  }
  if ( !v11 )
  {
    v30 = this + 11;
    goto LABEL_71;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17.Data1 )
  {
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17.Data4;
  }
  if ( !v12 )
  {
    v30 = this + 12;
LABEL_71:
    v27 = this - 16;
    if ( !*v30 )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, v30);
      if ( v3 >= 0 )
      {
        v31 = this - 11;
        if ( !v27 )
        {
          v31 = 0LL;
        }
        *a3 = v31;
      }
      return (unsigned int)v3;
    }
    v28 = this - 11;
    goto LABEL_61;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f851809c_c177_49a0_b1b2_b66f017943ab.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f851809c_c177_49a0_b1b2_b66f017943ab.Data1 )
  {
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f851809c_c177_49a0_b1b2_b66f017943ab.Data4;
  }
  if ( !v13 )
  {
    v27 = this - 16;
    if ( !this[15] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 15);
      if ( v3 >= 0 )
      {
        v44 = this - 9;
        if ( !v27 )
        {
          v44 = 0LL;
        }
        *a3 = v44;
      }
      return (unsigned int)v3;
    }
    v28 = this - 9;
    goto LABEL_61;
  }
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data1 )
  {
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data4;
  }
  if ( !v14 )
  {
    v27 = this - 16;
    if ( !this[13] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 13);
      if ( v3 >= 0 )
      {
        v34 = this - 10;
        if ( !v27 )
        {
          v34 = 0LL;
        }
        *a3 = v34;
      }
      return (unsigned int)v3;
    }
    v28 = this - 10;
    goto LABEL_61;
  }
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_25385759_3236_4101_a943_25693dfb5d2d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_25385759_3236_4101_a943_25693dfb5d2d.Data1 )
  {
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_25385759_3236_4101_a943_25693dfb5d2d.Data4;
  }
  if ( !v15 )
  {
    v27 = this - 16;
    if ( !this[16] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 16);
      if ( v3 >= 0 )
      {
        v33 = this - 8;
        if ( !v27 )
        {
          v33 = 0LL;
        }
        *a3 = v33;
      }
      return (unsigned int)v3;
    }
    v28 = this - 8;
    goto LABEL_61;
  }
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8ab91395_f920_4132_873f_7a40607f7901.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8ab91395_f920_4132_873f_7a40607f7901.Data1 )
  {
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8ab91395_f920_4132_873f_7a40607f7901.Data4;
  }
  if ( !v16 )
  {
    v27 = this - 16;
    if ( !this[17] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 17);
      if ( v3 >= 0 )
      {
        v42 = this - 7;
        if ( !v27 )
        {
          v42 = 0LL;
        }
        *a3 = v42;
      }
      return (unsigned int)v3;
    }
    v28 = this - 7;
    goto LABEL_61;
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_51cbd3c4_f1f3_4d2f_a0e1_7e9c4dd0feb3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_51cbd3c4_f1f3_4d2f_a0e1_7e9c4dd0feb3.Data1 )
  {
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_51cbd3c4_f1f3_4d2f_a0e1_7e9c4dd0feb3.Data4;
  }
  if ( !v17 )
  {
    v27 = this - 16;
    if ( !this[14] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 14);
      if ( v3 >= 0 )
      {
        v35 = this - 6;
        if ( !v27 )
        {
          v35 = 0LL;
        }
        *a3 = v35;
      }
      return (unsigned int)v3;
    }
    v28 = this - 6;
    goto LABEL_61;
  }
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_56b0c76f_02fd_4b21_a52e_9f8219fc86e4.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_56b0c76f_02fd_4b21_a52e_9f8219fc86e4.Data1 )
  {
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_56b0c76f_02fd_4b21_a52e_9f8219fc86e4.Data4;
  }
  if ( !v18 )
  {
    v27 = this - 16;
    if ( !this[18] )
    {
      v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 18);
      if ( v3 >= 0 )
      {
        v37 = this - 4;
        if ( !v27 )
        {
          v37 = 0LL;
        }
        *a3 = v37;
      }
      return (unsigned int)v3;
    }
    v28 = this - 4;
    goto LABEL_61;
  }
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0.Data1 )
  {
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0.Data4;
  }
  if ( v19 )
  {
    v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_67309ffa_1e7c_48f2_b96f_9b25b183ba25.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_67309ffa_1e7c_48f2_b96f_9b25b183ba25.Data1 )
    {
      v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_67309ffa_1e7c_48f2_b96f_9b25b183ba25.Data4;
    }
    if ( v20 )
    {
      v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data1 )
      {
        v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4;
      }
      if ( v21 )
      {
        v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
        {
          v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
        }
        v23 = (CSystemEffectWrapper *)(this - 16);
        if ( v22 )
        {
          return CSystemEffectWrapper::QIInternal(v23, a2, a3);
        }
        *a3 = v23;
      }
      else
      {
        v29 = this - 14;
        v23 = (CSystemEffectWrapper *)(this - 16);
        if ( !v23 )
        {
          v29 = 0LL;
        }
        *a3 = v29;
      }
    }
    else
    {
      v39 = this - 3;
      v23 = (CSystemEffectWrapper *)(this - 16);
      if ( !v23 )
      {
        v39 = 0LL;
      }
      *a3 = v39;
    }
    goto LABEL_56;
  }
  v40 = this - 16;
  if ( !this[19] )
  {
    v3 = CSystemEffectWrapper::QIInternal((CSystemEffectWrapper *)(this - 16), a2, this + 19);
    if ( v3 >= 0 )
    {
      v41 = this - 4;
      if ( !v40 )
      {
        v41 = 0LL;
      }
      *a3 = v41;
      this[18] = this[19];
    }
    return (unsigned int)v3;
  }
  v43 = this - 4;
  if ( this == (void **)128 )
  {
    v43 = 0LL;
  }
  *a3 = v43;
  v26 = (void (**)(void))*v40;
LABEL_57:
  v26[1]();
  return (unsigned int)v3;
}
