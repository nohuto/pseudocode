/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@ULUIDComparator@CDDisplayManager@@V?$allocator@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@PEAU12@@2@@Z
 *     ?DehydrateSpectreResources@CSceneComponent@@QEAAXPEAVCSceneNode@@@Z
 *     ?DestroySpectreTexture@CSceneResourceManager@@QEAAXPEAVCResource@@@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 **__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_LUID const,wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayDevice,wil::err_returncode_policy>>>>::_Extract(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 **v2; // rdi
  _QWORD *v3; // r10
  __int64 *v4; // rcx
  __int64 **v5; // r8
  __int64 **i; // rax
  __int64 *v7; // r11
  __int64 **v8; // r9
  __int64 ***v9; // rcx
  __int64 *v10; // rdx
  __int64 v11; // rdx
  __int64 *j; // rcx
  char v13; // dl
  __int64 v14; // rax
  __int64 *v16; // rdi
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // rdx
  __int64 **v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 *v27; // rbx
  __int64 *v28; // rcx
  __int64 ***v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 ***v33; // rax

  v2 = a2 + 2;
  v3 = a1;
  v4 = a2[2];
  v5 = a2;
  if ( *((_BYTE *)v4 + 25) )
  {
    for ( i = (__int64 **)a2[1]; !*((_BYTE *)i + 25); i = (__int64 **)i[1] )
    {
      if ( a2 != (__int64 **)i[2] )
      {
        break;
      }
      a2 = i;
    }
  }
  else
  {
    i = (__int64 **)std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Min(
                      v4,
                      a2,
                      a2);
  }
  v7 = *v2;
  if ( !*((_BYTE *)*v5 + 25) )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      v7 = *v5;
    }
    else
    {
      v7 = i[2];
      if ( i != v5 )
      {
        (*v5)[1] = (__int64)i;
        *i = *v5;
        if ( i == (__int64 **)*v2 )
        {
          v8 = i;
        }
        else
        {
          v8 = (__int64 **)i[1];
          if ( !*((_BYTE *)v7 + 25) )
          {
            v7[1] = (__int64)v8;
          }
          *v8 = v7;
          i[2] = *v2;
          (*v2)[1] = (__int64)i;
        }
        if ( *(__int64 ***)(*v3 + 8LL) == v5 )
        {
          *(_QWORD *)(*v3 + 8LL) = i;
        }
        else
        {
          v9 = (__int64 ***)v5[1];
          if ( *v9 == v5 )
          {
            *v9 = i;
          }
          else
          {
            v9[2] = i;
          }
        }
        i[1] = v5[1];
        v13 = *((_BYTE *)i + 24);
        *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
        *((_BYTE *)v5 + 24) = v13;
        goto LABEL_27;
      }
    }
  }
  v8 = (__int64 **)v5[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    v7[1] = (__int64)v8;
  }
  if ( *(__int64 ***)(*v3 + 8LL) == v5 )
  {
    *(_QWORD *)(*v3 + 8LL) = v7;
  }
  else if ( *v8 == (__int64 *)v5 )
  {
    *v8 = v7;
  }
  else
  {
    v8[2] = v7;
  }
  if ( *(__int64 ***)*v3 == v5 )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      v10 = (__int64 *)v8;
    }
    else
    {
      v27 = (__int64 *)*v7;
      v10 = v7;
      if ( !*(_BYTE *)(*v7 + 25) )
      {
        do
        {
          v10 = v27;
          v27 = (__int64 *)*v27;
        }
        while ( !*((_BYTE *)v27 + 25) );
      }
    }
    *(_QWORD *)*v3 = v10;
  }
  if ( *(__int64 ***)(*v3 + 16LL) == v5 )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      j = (__int64 *)v8;
    }
    else
    {
      v11 = v7[2];
      for ( j = v7; !*(_BYTE *)(v11 + 25); v11 = *(_QWORD *)(v11 + 16) )
      {
        j = (__int64 *)v11;
      }
    }
    *(_QWORD *)(*v3 + 16LL) = j;
  }
LABEL_27:
  if ( *((_BYTE *)v5 + 24) != 1 )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v16 = (__int64 *)v8;
    if ( v7 == *(__int64 **)(*v3 + 8LL) || *((_BYTE *)v7 + 24) != 1 )
    {
      goto LABEL_92;
    }
    v17 = *v8;
    if ( v7 == *v8 )
    {
      break;
    }
    if ( !*((_BYTE *)v17 + 24) )
    {
      *((_BYTE *)v17 + 24) = 1;
      v18 = *v8;
      *((_BYTE *)v8 + 24) = 0;
      *v8 = (__int64 *)v18[2];
      v19 = v18[2];
      if ( !*(_BYTE *)(v19 + 25) )
      {
        *(_QWORD *)(v19 + 8) = v8;
      }
      v18[1] = (__int64)v8[1];
      if ( v8 == *(__int64 ***)(*v3 + 8LL) )
      {
        *(_QWORD *)(*v3 + 8LL) = v18;
      }
      else
      {
        v20 = v8[1];
        if ( v8 == (__int64 **)v20[2] )
        {
          v20[2] = (__int64)v18;
        }
        else
        {
          *v20 = (__int64)v18;
        }
      }
      v18[2] = (__int64)v8;
      v8[1] = v18;
      v17 = *v8;
    }
    if ( !*((_BYTE *)v17 + 25) )
    {
      v21 = v17[2];
      if ( *(_BYTE *)(v21 + 24) != 1 || *(_BYTE *)(*v17 + 24) != 1 )
      {
        if ( *(_BYTE *)(*v17 + 24) == 1 )
        {
          *(_BYTE *)(v21 + 24) = 1;
          v22 = (__int64 *)v17[2];
          *((_BYTE *)v17 + 24) = 0;
          v17[2] = *v22;
          if ( !*(_BYTE *)(*v22 + 25) )
          {
            *(_QWORD *)(*v22 + 8) = v17;
          }
          v22[1] = v17[1];
          if ( v17 == *(__int64 **)(*v3 + 8LL) )
          {
            *(_QWORD *)(*v3 + 8LL) = v22;
          }
          else
          {
            v23 = (__int64 **)v17[1];
            if ( v17 == *v23 )
            {
              *v23 = v22;
            }
            else
            {
              v23[2] = v22;
            }
          }
          *v22 = (__int64)v17;
          v17[1] = (__int64)v22;
          v17 = *v8;
        }
        *((_BYTE *)v17 + 24) = *((_BYTE *)v8 + 24);
        *((_BYTE *)v8 + 24) = 1;
        *(_BYTE *)(*v17 + 24) = 1;
        v24 = *v8;
        *v8 = (__int64 *)(*v8)[2];
        v25 = v24[2];
        if ( !*(_BYTE *)(v25 + 25) )
        {
          *(_QWORD *)(v25 + 8) = v8;
        }
        v24[1] = (__int64)v8[1];
        if ( v8 == *(__int64 ***)(*v3 + 8LL) )
        {
          *(_QWORD *)(*v3 + 8LL) = v24;
          v24[2] = (__int64)v8;
        }
        else
        {
          v26 = v8[1];
          if ( v8 == (__int64 **)v26[2] )
          {
            v26[2] = (__int64)v24;
          }
          else
          {
            *v26 = (__int64)v24;
          }
          v24[2] = (__int64)v8;
        }
        goto LABEL_91;
      }
      goto LABEL_110;
    }
LABEL_111:
    v8 = (__int64 **)v8[1];
    v7 = v16;
  }
  v17 = v8[2];
  if ( !*((_BYTE *)v17 + 24) )
  {
    *((_BYTE *)v17 + 24) = 1;
    v28 = v8[2];
    *((_BYTE *)v8 + 24) = 0;
    v8[2] = (__int64 *)*v28;
    if ( !*(_BYTE *)(*v28 + 25) )
    {
      *(_QWORD *)(*v28 + 8) = v8;
    }
    v28[1] = (__int64)v8[1];
    if ( v8 == *(__int64 ***)(*v3 + 8LL) )
    {
      *(_QWORD *)(*v3 + 8LL) = v28;
    }
    else
    {
      v29 = (__int64 ***)v8[1];
      if ( v8 == *v29 )
      {
        *v29 = (__int64 **)v28;
      }
      else
      {
        v29[2] = (__int64 **)v28;
      }
    }
    *v28 = (__int64)v8;
    v8[1] = v28;
    v17 = v8[2];
  }
  if ( *((_BYTE *)v17 + 25) )
  {
    goto LABEL_111;
  }
  if ( *(_BYTE *)(*v17 + 24) == 1 && *(_BYTE *)(v17[2] + 24) == 1 )
  {
LABEL_110:
    *((_BYTE *)v17 + 24) = 0;
    goto LABEL_111;
  }
  if ( *(_BYTE *)(v17[2] + 24) == 1 )
  {
    *(_BYTE *)(*v17 + 24) = 1;
    v30 = *v17;
    *((_BYTE *)v17 + 24) = 0;
    *v17 = *(_QWORD *)(v30 + 16);
    v31 = *(_QWORD *)(v30 + 16);
    if ( !*(_BYTE *)(v31 + 25) )
    {
      *(_QWORD *)(v31 + 8) = v17;
    }
    *(_QWORD *)(v30 + 8) = v17[1];
    if ( v17 == *(__int64 **)(*v3 + 8LL) )
    {
      *(_QWORD *)(*v3 + 8LL) = v30;
    }
    else
    {
      v32 = (_QWORD *)v17[1];
      if ( v17 == (__int64 *)v32[2] )
      {
        v32[2] = v30;
      }
      else
      {
        *v32 = v30;
      }
    }
    *(_QWORD *)(v30 + 16) = v17;
    v17[1] = v30;
    v17 = v8[2];
  }
  *((_BYTE *)v17 + 24) = *((_BYTE *)v8 + 24);
  *((_BYTE *)v8 + 24) = 1;
  *(_BYTE *)(v17[2] + 24) = 1;
  v24 = v8[2];
  v8[2] = (__int64 *)*v24;
  if ( !*(_BYTE *)(*v24 + 25) )
  {
    *(_QWORD *)(*v24 + 8) = v8;
  }
  v24[1] = (__int64)v8[1];
  if ( v8 != *(__int64 ***)(*v3 + 8LL) )
  {
    v33 = (__int64 ***)v8[1];
    if ( v8 == *v33 )
    {
      *v33 = (__int64 **)v24;
    }
    else
    {
      v33[2] = (__int64 **)v24;
    }
    *v24 = (__int64)v8;
LABEL_91:
    v8[1] = v24;
LABEL_92:
    *((_BYTE *)v7 + 24) = 1;
    goto LABEL_28;
  }
  *(_QWORD *)(*v3 + 8LL) = v24;
  *v24 = (__int64)v8;
  v8[1] = v24;
  *((_BYTE *)v7 + 24) = 1;
LABEL_28:
  v14 = v3[1];
  if ( v14 )
  {
    v3[1] = v14 - 1;
  }
  return v5;
}
