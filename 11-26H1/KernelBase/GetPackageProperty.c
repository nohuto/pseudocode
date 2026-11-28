/*
 * XREFs of GetPackageProperty @ 0x180157900
 * Callers:
 *     GetPackagePropertyString @ 0x180157C00 (GetPackagePropertyString.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180003998 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180003D40 (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180004470 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x180157470 (-GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ.c)
 *     ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x180157508 (-GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x180157690 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_180157690.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall GetPackageProperty(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *this,
        unsigned int a2,
        unsigned int *a3,
        char *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // ebp
  __int64 result; // rax
  size_t v17; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v19; // r8
  const unsigned __int16 *FullName; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  int PackageOrigin2; // eax
  unsigned __int16 *v29; // r8
  unsigned __int16 *v30; // rdx
  char *v31; // rcx
  char *v32; // rcx
  int v33; // [rsp+50h] [rbp+8h] BYREF

  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = 8;
  v33 = 0;
  if ( a2 > 8 )
  {
    v22 = a2 - 9;
    if ( !v22 )
    {
      FullName = (const unsigned __int16 *)((char *)this + 12);
      goto LABEL_61;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v7 = *((unsigned __int16 *)this + 2);
      FullName = (const unsigned __int16 *)((char *)this + *((unsigned int *)this + 2) + 8);
      goto LABEL_62;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 != 1 )
              return 87LL;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl) )
              PackageOrigin2 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin2(this);
            else
              PackageOrigin2 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin(this);
            v33 = PackageOrigin2;
            FullName = (const unsigned __int16 *)&v33;
            goto LABEL_61;
          }
          if ( *((_WORD *)this + 3) )
          {
            v29 = (unsigned __int16 *)((char *)this + *((unsigned __int16 *)this + 3));
            if ( v29 )
            {
              if ( v29[15] )
                FullName = (unsigned __int16 *)((char *)v29 + v29[13] + v29[14] + v29[12] + 32);
              else
                FullName = 0LL;
              v7 = v29[15];
              goto LABEL_62;
            }
          }
        }
        else if ( *((_WORD *)this + 3) )
        {
          v30 = (unsigned __int16 *)((char *)this + *((unsigned __int16 *)this + 3));
          if ( v30 )
          {
            if ( v30[14] )
              FullName = (unsigned __int16 *)((char *)v30 + v30[13] + v30[12] + 32);
            else
              FullName = 0LL;
            v7 = v30[14];
            goto LABEL_62;
          }
        }
      }
      else if ( *((_WORD *)this + 3) )
      {
        v31 = (char *)this + *((unsigned __int16 *)this + 3);
        if ( v31 )
        {
          if ( *((_WORD *)v31 + 13) )
            FullName = (const unsigned __int16 *)&v31[*((unsigned __int16 *)v31 + 12) + 32];
          else
            FullName = 0LL;
          v7 = *((unsigned __int16 *)v31 + 13);
          goto LABEL_62;
        }
      }
    }
    else if ( *((_WORD *)this + 3) )
    {
      v32 = (char *)this + *((unsigned __int16 *)this + 3);
      if ( v32 )
      {
        v7 = *((unsigned __int16 *)v32 + 12);
        v21 = (unsigned __int64)(v32 + 32);
        goto LABEL_24;
      }
    }
    return 1168LL;
  }
  if ( a2 == 8 )
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
    v7 = *((unsigned __int16 *)this + 19);
    goto LABEL_62;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v7 = *((unsigned __int16 *)this + 14);
    v21 = (unsigned __int64)this + 40;
LABEL_24:
    FullName = (const unsigned __int16 *)(v21 & -(__int64)((_WORD)v7 != 0));
    goto LABEL_62;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    FullName = (const unsigned __int16 *)((char *)this + 16);
    goto LABEL_62;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    FullName = (const unsigned __int16 *)((char *)this + 24);
LABEL_61:
    v7 = 4;
    goto LABEL_62;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v14 = *((unsigned __int16 *)this + 14);
          v15 = *((unsigned __int16 *)this + 15) + v14;
          if ( *a3 >= v15 )
          {
            v17 = (unsigned int)(v14 - 2);
            memcpy_0(a4, (const void *)(((unsigned __int64)this + 40) & -(__int64)((_WORD)v14 != 0)), v17);
            *(_WORD *)&a4[v17] = 95;
            PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
            memcpy_0(&a4[v17 + 2], PublisherId, v19);
            result = 0LL;
          }
          else
          {
            result = 122LL;
          }
          *a3 = v15;
          return result;
        }
        return 87LL;
      }
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
      v7 = *((unsigned __int16 *)this + 15);
    }
    else
    {
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
      v7 = *((_DWORD *)this + 8);
    }
  }
  else
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8));
    v7 = *((unsigned __int16 *)this + 18);
  }
LABEL_62:
  if ( *a3 >= v7 )
  {
    if ( v7 )
      memcpy_0(a4, FullName, v7);
    *a3 = v7;
    return 0LL;
  }
  else
  {
    *a3 = v7;
    return 122LL;
  }
}
