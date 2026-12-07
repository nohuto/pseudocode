/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?ProviderFinalRelease@BluetoothVolumeAndMute@BluetoothControls@@QEAAXXZ
 * Callees:
 *     wmemcmp
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>>>,0>>::_Eqrange<std::wstring>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  size_t *v4; // r15
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rbx
  const wchar_t *v10; // r14
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  size_t v13; // r12
  size_t v14; // r8
  int v15; // eax
  size_t v16; // r12
  const wchar_t *v17; // rcx
  size_t v18; // rbp
  size_t v19; // r8
  int v20; // eax
  __int64 v21; // rbx
  const wchar_t *v22; // rdx
  size_t v23; // r12
  const wchar_t *v24; // rcx
  size_t v25; // r14
  size_t v26; // r8
  int v27; // eax
  char v28; // cl
  __int64 *result; // rax
  size_t v30; // [rsp+50h] [rbp+8h]

  v3 = qword_1801E9718;
  v4 = (size_t *)(a3 + 16);
  v7 = qword_1801E9718;
  v8 = qword_1801E9718;
  v9 = *(_QWORD *)(qword_1801E9718 + 8);
  if ( *(_BYTE *)(v9 + 25) )
  {
    goto LABEL_27;
  }
  do
  {
    v10 = (const wchar_t *)(v9 + 32);
    v11 = (const wchar_t *)a3;
    v30 = *v4;
    if ( *(_QWORD *)(a3 + 24) > 7uLL )
    {
      v11 = *(const wchar_t **)a3;
    }
    v12 = (const wchar_t *)(v9 + 32);
    v13 = *(_QWORD *)(v9 + 48);
    if ( *(_QWORD *)(v9 + 56) > 7uLL )
    {
      v12 = *(const wchar_t **)v10;
    }
    v14 = *v4;
    if ( *v4 >= v13 )
    {
      v14 = *(_QWORD *)(v9 + 48);
    }
    v15 = wmemcmp(v12, v11, v14);
    if ( v15 )
    {
      if ( v15 < 0 )
      {
        goto LABEL_21;
      }
    }
    else if ( v13 < v30 )
    {
LABEL_21:
      v9 += 16LL;
      goto LABEL_25;
    }
    if ( *(_BYTE *)(v8 + 25) )
    {
      v16 = *(_QWORD *)(v9 + 48);
      if ( *(_QWORD *)(v9 + 56) > 7uLL )
      {
        v10 = *(const wchar_t **)v10;
      }
      v17 = (const wchar_t *)a3;
      v18 = *v4;
      if ( *(_QWORD *)(a3 + 24) > 7uLL )
      {
        v17 = *(const wchar_t **)a3;
      }
      v19 = *(_QWORD *)(v9 + 48);
      if ( v16 >= v18 )
      {
        v19 = *v4;
      }
      v20 = wmemcmp(v17, v10, v19);
      if ( v20 )
      {
        if ( v20 < 0 )
        {
          goto LABEL_23;
        }
      }
      else if ( v18 < v16 )
      {
LABEL_23:
        v8 = v9;
      }
    }
    v7 = v9;
LABEL_25:
    v9 = *(_QWORD *)v9;
  }
  while ( !*(_BYTE *)(v9 + 25) );
  v3 = qword_1801E9718;
LABEL_27:
  v21 = v3 + 8;
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v21 = v8;
  }
  while ( 2 )
  {
    v21 = *(_QWORD *)v21;
    if ( !*(_BYTE *)(v21 + 25) )
    {
      v22 = (const wchar_t *)(v21 + 32);
      v23 = *(_QWORD *)(v21 + 48);
      if ( *(_QWORD *)(v21 + 56) > 7uLL )
      {
        v22 = *(const wchar_t **)v22;
      }
      v24 = (const wchar_t *)a3;
      v25 = *v4;
      if ( *(_QWORD *)(a3 + 24) > 7uLL )
      {
        v24 = *(const wchar_t **)a3;
      }
      v26 = *(_QWORD *)(v21 + 48);
      if ( v23 >= v25 )
      {
        v26 = *v4;
      }
      v27 = wmemcmp(v24, v22, v26);
      if ( v27 )
      {
        if ( v27 >= 0 )
        {
LABEL_37:
          v28 = 0;
          goto LABEL_38;
        }
      }
      else if ( v25 >= v23 )
      {
        goto LABEL_37;
      }
      v28 = 1;
      v8 = v21;
LABEL_38:
      if ( !v28 )
      {
        v21 += 16LL;
      }
      continue;
    }
    break;
  }
  result = a2;
  *a2 = v7;
  a2[1] = v8;
  return result;
}
