/*
 * XREFs of ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 * Callers:
 *     ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupGetNextDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepGroupProcessActivityActionForGroup@@YAJPEAU_HAM_DEPENDENCY_GROUP@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HampDepGroupProcessTerminations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampDepGroupGetNextLink@@YAPEAU_HAM_DEPENDENCY_LINK@@PEAU1@@Z
 */

struct _HAM_HOST_DEPENDENCY *__fastcall HampDepGroupGetNextDependency(struct _HAM_HOST_DEPENDENCY *a1)
{
  struct _HAM_DEPENDENCY_LINK *v1; // r8
  struct _HAM_DEPENDENCY_LINK *v2; // rcx
  char *v3; // r9
  struct _HAM_DEPENDENCY_LINK *NextLink; // rax
  struct _HAM_DEPENDENCY_LINK *v6; // rcx

  v1 = (struct _HAM_DEPENDENCY_LINK *)*((_QWORD *)a1 + 2);
  v2 = (struct _HAM_DEPENDENCY_LINK *)*((_QWORD *)a1 + 1);
  v3 = 0LL;
  if ( v1 != (struct _HAM_DEPENDENCY_LINK *)((char *)v2 + 64) )
  {
    v3 = (char *)v1 - 16;
  }
  if ( !v3 )
  {
    while ( 1 )
    {
      NextLink = HampDepGroupGetNextLink(v2);
      v3 = 0LL;
      if ( !NextLink )
      {
        break;
      }
      v6 = (struct _HAM_DEPENDENCY_LINK *)*((_QWORD *)NextLink + 8);
      if ( v6 != (struct _HAM_DEPENDENCY_LINK *)((char *)NextLink + 64) )
      {
        v3 = (char *)v6 - 16;
      }
      if ( v3 )
      {
        break;
      }
      v2 = NextLink;
    }
  }
  return (struct _HAM_HOST_DEPENDENCY *)v3;
}
