/*
 * XREFs of GetPackageProperty @ 0x18014F7D0
 * Callers:
 *     GetPackagePropertyString @ 0x18014FAC0 (GetPackagePropertyString.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180073EA0 (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180074430 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180080300 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x18014F30C (-GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ.c)
 *     ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x18014F3A4 (-GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x18014F528 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_18014F528.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall GetPackageProperty(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *this,
        unsigned int a2,
        unsigned int *a3,
        char *a4)
{
  unsigned int v4; // esi
  unsigned int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned __int16 *v15; // rbp
  int v16; // ecx
  unsigned int v17; // edi
  size_t v18; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v20; // r8
  const unsigned __int16 *FullName; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  int PackageOrigin2; // eax
  unsigned __int16 *v31; // rax
  unsigned int v32; // r8d
  unsigned __int16 *v33; // rdx
  char *v34; // rcx
  char *v35; // rcx
  int v36; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v8 = 8;
  v36 = 0;
  if ( a2 > 8 )
  {
    v24 = a2 - 9;
    if ( !v24 )
    {
      FullName = (const unsigned __int16 *)((char *)this + 12);
      goto LABEL_59;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      v8 = *((unsigned __int16 *)this + 2);
      FullName = (const unsigned __int16 *)((char *)this + *((unsigned int *)this + 2) + 8);
      goto LABEL_60;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 1 )
              return 87LL;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl) )
              PackageOrigin2 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin2(this);
            else
              PackageOrigin2 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin(this);
            v36 = PackageOrigin2;
            FullName = (const unsigned __int16 *)&v36;
            goto LABEL_59;
          }
          if ( *((_WORD *)this + 3) )
          {
            v31 = (unsigned __int16 *)((char *)this + *((unsigned __int16 *)this + 3));
            if ( v31 )
            {
              v32 = v31[15];
              if ( (_WORD)v32 )
              {
                FullName = (unsigned __int16 *)((char *)v31 + v31[13] + v31[14] + v31[12] + 32);
LABEL_46:
                v8 = v32;
                goto LABEL_60;
              }
LABEL_44:
              FullName = 0LL;
              goto LABEL_46;
            }
          }
        }
        else if ( *((_WORD *)this + 3) )
        {
          v33 = (unsigned __int16 *)((char *)this + *((unsigned __int16 *)this + 3));
          if ( v33 )
          {
            v32 = v33[14];
            if ( (_WORD)v32 )
            {
              FullName = (unsigned __int16 *)((char *)v33 + v33[13] + v33[12] + 32);
              goto LABEL_46;
            }
            goto LABEL_44;
          }
        }
      }
      else if ( *((_WORD *)this + 3) )
      {
        v34 = (char *)this + *((unsigned __int16 *)this + 3);
        if ( v34 )
        {
          if ( *((_WORD *)v34 + 13) )
            FullName = (const unsigned __int16 *)&v34[*((unsigned __int16 *)v34 + 12) + 32];
          else
            FullName = 0LL;
          v8 = *((unsigned __int16 *)v34 + 13);
          goto LABEL_60;
        }
      }
    }
    else if ( *((_WORD *)this + 3) )
    {
      v35 = (char *)this + *((unsigned __int16 *)this + 3);
      if ( v35 )
      {
        v8 = *((unsigned __int16 *)v35 + 12);
        v23 = (unsigned __int64)(v35 + 32);
        goto LABEL_24;
      }
    }
    return 1168LL;
  }
  if ( a2 == 8 )
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
    v8 = *((unsigned __int16 *)this + 19);
    goto LABEL_60;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    v8 = *((unsigned __int16 *)this + 14);
    v23 = (unsigned __int64)this + 40;
LABEL_24:
    FullName = (const unsigned __int16 *)(v23 & -(__int64)((_WORD)v8 != 0));
    goto LABEL_60;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    FullName = (const unsigned __int16 *)((char *)this + 16);
    goto LABEL_60;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    FullName = (const unsigned __int16 *)((char *)this + 24);
LABEL_59:
    v8 = 4;
    goto LABEL_60;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v15 = (unsigned __int16 *)((char *)this + 8);
          v16 = *((unsigned __int16 *)this + 14);
          v17 = v16 + v15[11];
          if ( *a3 >= v17 )
          {
            v18 = (unsigned int)(v16 - 2);
            memcpy_0(a4, (const void *)((unsigned __int64)(v15 + 16) & -(__int64)((_WORD)v16 != 0)), v18);
            *(_WORD *)&a4[v18] = 95;
            PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v15);
            memcpy_0(&a4[v18 + 2], PublisherId, v20);
          }
          else
          {
            v4 = 122;
          }
          *a3 = v17;
          return v4;
        }
        return 87LL;
      }
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
      v8 = *((unsigned __int16 *)this + 15);
    }
    else
    {
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
      v8 = *((_DWORD *)this + 8);
    }
  }
  else
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
    v8 = *((unsigned __int16 *)this + 18);
  }
LABEL_60:
  if ( *a3 >= v8 )
  {
    if ( v8 )
      memcpy_0(a4, FullName, v8);
    *a3 = v8;
    return 0LL;
  }
  else
  {
    *a3 = v8;
    return 122LL;
  }
}
